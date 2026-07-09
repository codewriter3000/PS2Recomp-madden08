#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_008354F8
// Address: 0x8354f8 - 0x835e48
void sub_008354F8_0x8354f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008354F8_0x8354f8");
#endif

    switch (ctx->pc) {
        case 0x8355a8u: goto label_8355a8;
        case 0x835618u: goto label_835618;
        case 0x835638u: goto label_835638;
        case 0x835694u: goto label_835694;
        case 0x8356c8u: goto label_8356c8;
        case 0x835710u: goto label_835710;
        case 0x835728u: goto label_835728;
        case 0x8357f8u: goto label_8357f8;
        case 0x83589cu: goto label_83589c;
        case 0x8358c8u: goto label_8358c8;
        case 0x835908u: goto label_835908;
        case 0x835950u: goto label_835950;
        case 0x835990u: goto label_835990;
        case 0x835a20u: goto label_835a20;
        case 0x835a4cu: goto label_835a4c;
        case 0x835adcu: goto label_835adc;
        case 0x835b00u: goto label_835b00;
        case 0x835b38u: goto label_835b38;
        case 0x835b60u: goto label_835b60;
        case 0x835c18u: goto label_835c18;
        case 0x835c68u: goto label_835c68;
        case 0x835cb8u: goto label_835cb8;
        case 0x835d08u: goto label_835d08;
        case 0x835d58u: goto label_835d58;
        case 0x835db0u: goto label_835db0;
        default: break;
    }

    ctx->pc = 0x8354f8u;

    // 0x8354f8: 0x24ccfffd  addiu       $t4, $a2, -0x3
    ctx->pc = 0x8354f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
    // 0x8354fc: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x8354fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x835500: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x835500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x835504: 0x24c20004  addiu       $v0, $a2, 0x4
    ctx->pc = 0x835504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x835508: 0x16c502a  slt         $t2, $t3, $t4
    ctx->pc = 0x835508u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x83550c: 0xffb601c0  sd          $s6, 0x1C0($sp)
    ctx->pc = 0x83550cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 22));
    // 0x835510: 0x18a100b  movn        $v0, $t4, $t2
    ctx->pc = 0x835510u;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 12));
    // 0x835514: 0xafa80144  sw          $t0, 0x144($sp)
    ctx->pc = 0x835514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 8));
    // 0x835518: 0x2b0c3  sra         $s6, $v0, 3
    ctx->pc = 0x835518u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 2), 3));
    // 0x83551c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x83551cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x835520: 0x24634710  addiu       $v1, $v1, 0x4710
    ctx->pc = 0x835520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18192));
    // 0x835524: 0x176582a  slt         $t3, $t3, $s6
    ctx->pc = 0x835524u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x835528: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x835528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x83552c: 0xffb701d0  sd          $s7, 0x1D0($sp)
    ctx->pc = 0x83552cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 23));
    // 0x835530: 0xffb20180  sd          $s2, 0x180($sp)
    ctx->pc = 0x835530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 18));
    // 0x835534: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x835534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x835538: 0xffb10170  sd          $s1, 0x170($sp)
    ctx->pc = 0x835538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 17));
    // 0x83553c: 0xbb00a  movz        $s6, $zero, $t3
    ctx->pc = 0x83553cu;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
    // 0x835540: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x835540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x835544: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x835544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x835548: 0xffbe01e0  sd          $fp, 0x1E0($sp)
    ctx->pc = 0x835548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 30));
    // 0x83554c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x83554cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x835550: 0xffb501b0  sd          $s5, 0x1B0($sp)
    ctx->pc = 0x835550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 21));
    // 0x835554: 0x24f1ffff  addiu       $s1, $a3, -0x1
    ctx->pc = 0x835554u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x835558: 0xffb30190  sd          $s3, 0x190($sp)
    ctx->pc = 0x835558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 19));
    // 0x83555c: 0xc39023  subu        $s2, $a2, $v1
    ctx->pc = 0x83555cu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x835560: 0xffb00160  sd          $s0, 0x160($sp)
    ctx->pc = 0x835560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 16));
    // 0x835564: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x835564u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835568: 0xe7b40200  swc1        $f20, 0x200($sp)
    ctx->pc = 0x835568u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
    // 0x83556c: 0x2d12823  subu        $a1, $s6, $s1
    ctx->pc = 0x83556cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x835570: 0xffb401a0  sd          $s4, 0x1A0($sp)
    ctx->pc = 0x835570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 20));
    // 0x835574: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x835574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835578: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x835578u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83557c: 0xafa40140  sw          $a0, 0x140($sp)
    ctx->pc = 0x83557cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 4));
    // 0x835580: 0x2343821  addu        $a3, $s1, $s4
    ctx->pc = 0x835580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x835584: 0x4e00019  bltz        $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x835584u;
    {
        const bool branch_taken_0x835584 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x835588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835584u;
        // 0x835588: 0xafa90148  sw          $t1, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835584) {
            ctx->pc = 0x8355ECu;
            goto label_8355ec;
        }
    }
    ctx->pc = 0x83558Cu;
    // 0x83558c: 0x2a820000  slti        $v0, $s4, 0x0
    ctx->pc = 0x83558cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x835590: 0x29030003  slti        $v1, $t0, 0x3
    ctx->pc = 0x835590u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x835594: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x835594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x835598: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x835598u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x83559c: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x83559cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
    // 0x8355a0: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x8355a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x8355a4: 0x0  nop
    ctx->pc = 0x8355a4u;
    // NOP
label_8355a8:
    // 0x8355a8: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x8355a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8355ac: 0x4a00008  bltz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8355ACu;
    {
        const bool branch_taken_0x8355ac = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x8355B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8355ACu;
        // 0x8355b0: 0x1221821  addu        $v1, $t1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8355ac) {
            ctx->pc = 0x8355D0u;
            goto label_8355d0;
        }
    }
    ctx->pc = 0x8355B4u;
    // 0x8355b4: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x8355b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x8355b8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x8355b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8355bc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8355bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8355c0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x8355c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8355c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x8355c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x8355c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8355C8u;
    {
        const bool branch_taken_0x8355c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8355CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8355C8u;
        // 0x8355cc: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x8355c8) {
            ctx->pc = 0x8355D4u;
            goto label_8355d4;
        }
    }
    ctx->pc = 0x8355D0u;
label_8355d0:
    // 0x8355d0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8355d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_8355d4:
    // 0x8355d4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x8355d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8355d8: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x8355d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x8355dc: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x8355DCu;
    {
        const bool branch_taken_0x8355dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8355E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8355DCu;
        // 0x8355e0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8355dc) {
            ctx->pc = 0x8355A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8355a8;
        }
    }
    ctx->pc = 0x8355E4u;
    // 0x8355e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8355E4u;
    {
        const bool branch_taken_0x8355e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8355E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8355E4u;
        // 0x8355e8: 0x8fa80154  lw          $t0, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8355e4) {
            ctx->pc = 0x835608u;
            goto label_835608;
        }
    }
    ctx->pc = 0x8355ECu;
label_8355ec:
    // 0x8355ec: 0x8fa60144  lw          $a2, 0x144($sp)
    ctx->pc = 0x8355ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x8355f0: 0x2a850000  slti        $a1, $s4, 0x0
    ctx->pc = 0x8355f0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x8355f4: 0xafa50154  sw          $a1, 0x154($sp)
    ctx->pc = 0x8355f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 5));
    // 0x8355f8: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x8355f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x8355fc: 0x28c60003  slti        $a2, $a2, 0x3
    ctx->pc = 0x8355fcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x835600: 0xafa60150  sw          $a2, 0x150($sp)
    ctx->pc = 0x835600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 6));
    // 0x835604: 0x8fa80154  lw          $t0, 0x154($sp)
    ctx->pc = 0x835604u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_835608:
    // 0x835608: 0x15000021  bnez        $t0, . + 4 + (0x21 << 2)
    ctx->pc = 0x835608u;
    {
        const bool branch_taken_0x835608 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x83560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835608u;
        // 0x83560c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835608) {
            ctx->pc = 0x835690u;
            goto label_835690;
        }
    }
    ctx->pc = 0x835610u;
    // 0x835610: 0x2a2b0000  slti        $t3, $s1, 0x0
    ctx->pc = 0x835610u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x835614: 0x0  nop
    ctx->pc = 0x835614u;
    // NOP
label_835618:
    // 0x835618: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x835618u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x83561c: 0x15600015  bnez        $t3, . + 4 + (0x15 << 2)
    ctx->pc = 0x83561Cu;
    {
        const bool branch_taken_0x83561c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x835620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83561Cu;
        // 0x835620: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83561c) {
            ctx->pc = 0x835674u;
            goto label_835674;
        }
    }
    ctx->pc = 0x835624u;
    // 0x835624: 0x2262021  addu        $a0, $s1, $a2
    ctx->pc = 0x835624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x835628: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x835628u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x83562c: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x83562cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x835630: 0x24c80001  addiu       $t0, $a2, 0x1
    ctx->pc = 0x835630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x835634: 0x0  nop
    ctx->pc = 0x835634u;
    // NOP
label_835638:
    // 0x835638: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x835638u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x83563c: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x83563cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x835640: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x835640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x835644: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x835644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x835648: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x835648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x83564c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x83564cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x835650: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x835650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x835654: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x835654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x835658: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x835658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x83565c: 0x225102a  slt         $v0, $s1, $a1
    ctx->pc = 0x83565cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x835660: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x835660u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x835664: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x835664u;
    {
        const bool branch_taken_0x835664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x835668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835664u;
        // 0x835668: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x835664) {
            ctx->pc = 0x835638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835638;
        }
    }
    ctx->pc = 0x83566Cu;
    // 0x83566c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x83566Cu;
    {
        const bool branch_taken_0x83566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83566Cu;
        // 0x835670: 0x2a71821  addu        $v1, $s5, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83566c) {
            ctx->pc = 0x835680u;
            goto label_835680;
        }
    }
    ctx->pc = 0x835674u;
label_835674:
    // 0x835674: 0x24c80001  addiu       $t0, $a2, 0x1
    ctx->pc = 0x835674u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x835678: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x835678u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x83567c: 0x2a71821  addu        $v1, $s5, $a3
    ctx->pc = 0x83567cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
label_835680:
    // 0x835680: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x835680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835684: 0x286102a  slt         $v0, $s4, $a2
    ctx->pc = 0x835684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x835688: 0x1040ffe3  beqz        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x835688u;
    {
        const bool branch_taken_0x835688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835688u;
        // 0x83568c: 0xe4620000  swc1        $f2, 0x0($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x835688) {
            ctx->pc = 0x835618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835618;
        }
    }
    ctx->pc = 0x835690u;
label_835690:
    // 0x835690: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x835690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_835694:
    // 0x835694: 0x10f080  sll         $fp, $s0, 2
    ctx->pc = 0x835694u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x835698: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x835698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83569c: 0x2be1021  addu        $v0, $s5, $fp
    ctx->pc = 0x83569cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 30)));
    // 0x8356a0: 0x1a000018  blez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8356A0u;
    {
        const bool branch_taken_0x8356a0 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x8356A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8356A0u;
        // 0x8356a4: 0xc4540000  lwc1        $f20, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x8356a0) {
            ctx->pc = 0x835704u;
            goto label_835704;
        }
    }
    ctx->pc = 0x8356A8u;
    // 0x8356a8: 0x27c2fffc  addiu       $v0, $fp, -0x4
    ctx->pc = 0x8356a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967292));
    // 0x8356ac: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x8356acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x8356b0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x8356b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x8356b4: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x8356b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x8356b8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x8356b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x8356bc: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x8356bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x8356c0: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x8356c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8356c4: 0x0  nop
    ctx->pc = 0x8356c4u;
    // NOP
label_8356c8:
    // 0x8356c8: 0x4604a002  mul.s       $f0, $f20, $f4
    ctx->pc = 0x8356c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x8356cc: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x8356ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8356d0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x8356d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x8356d4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8356d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8356d8: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x8356d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x8356dc: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x8356dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x8356e0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x8356e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x8356e4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x8356e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x8356e8: 0x46031002  mul.s       $f0, $f2, $f3
    ctx->pc = 0x8356e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x8356ec: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x8356ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x8356f0: 0x46020d00  add.s       $f20, $f1, $f2
    ctx->pc = 0x8356f0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x8356f4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x8356f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x8356f8: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x8356f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x8356fc: 0x1ca0fff2  bgtz        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x8356FCu;
    {
        const bool branch_taken_0x8356fc = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x835700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8356FCu;
        // 0x835700: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8356fc) {
            ctx->pc = 0x8356C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8356c8;
        }
    }
    ctx->pc = 0x835704u;
label_835704:
    // 0x835704: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x835704u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x835708: 0xc1e2414  jal         func_789050
    ctx->pc = 0x835708u;
    SET_GPR_U32(ctx, 31, 0x835710u);
    ctx->pc = 0x83570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x835708u;
    // 0x83570c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789050u, 0x835708u, 0x835710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x835710u;
label_835710:
    // 0x835710: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x835710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x835714: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x835714u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x835718: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x835718u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x83571c: 0xafa0014c  sw          $zero, 0x14C($sp)
    ctx->pc = 0x83571cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 0));
    // 0x835720: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x835720u;
    SET_GPR_U32(ctx, 31, 0x835728u);
    ctx->pc = 0x835724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x835720u;
    // 0x835724: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x835720u, 0x835728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x835728u;
label_835728:
    // 0x835728: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x835728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x83572c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x83572cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x835730: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x835730u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x835734: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x835734u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x835738: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x835738u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x83573c: 0x44130000  mfc1        $s3, $f0
    ctx->pc = 0x83573cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
    // 0x835740: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x835740u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x835744: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x835744u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x835748: 0x1a400011  blez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x835748u;
    {
        const bool branch_taken_0x835748 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x83574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835748u;
        // 0x83574c: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x835748) {
            ctx->pc = 0x835790u;
            goto label_835790;
        }
    }
    ctx->pc = 0x835750u;
    // 0x835750: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x835750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x835754: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x835754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x835758: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x835758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x83575c: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x83575cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x835760: 0x3a22821  addu        $a1, $sp, $v0
    ctx->pc = 0x835760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x835764: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x835764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x835768: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x835768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83576c: 0x922023  subu        $a0, $a0, $s2
    ctx->pc = 0x83576cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x835770: 0x623007  srav        $a2, $v0, $v1
    ctx->pc = 0x835770u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x835774: 0x661804  sllv        $v1, $a2, $v1
    ctx->pc = 0x835774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
    // 0x835778: 0x2669821  addu        $s3, $s3, $a2
    ctx->pc = 0x835778u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x83577c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x83577cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x835780: 0x822007  srav        $a0, $v0, $a0
    ctx->pc = 0x835780u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x835784: 0xafa4014c  sw          $a0, 0x14C($sp)
    ctx->pc = 0x835784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 4));
    // 0x835788: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x835788u;
    {
        const bool branch_taken_0x835788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835788u;
        // 0x83578c: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835788) {
            ctx->pc = 0x8357CCu;
            goto label_8357cc;
        }
    }
    ctx->pc = 0x835790u;
label_835790:
    // 0x835790: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x835790u;
    {
        const bool branch_taken_0x835790 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x835794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835790u;
        // 0x835794: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835790) {
            ctx->pc = 0x8357B0u;
            goto label_8357b0;
        }
    }
    ctx->pc = 0x835798u;
    // 0x835798: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x835798u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x83579c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x83579cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x8357a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x8357a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8357a4: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x8357a4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x8357a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x8357A8u;
    {
        const bool branch_taken_0x8357a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8357ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8357A8u;
        // 0x8357ac: 0xafa4014c  sw          $a0, 0x14C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8357a8) {
            ctx->pc = 0x8357CCu;
            goto label_8357cc;
        }
    }
    ctx->pc = 0x8357B0u;
label_8357b0:
    // 0x8357b0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x8357b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x8357b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8357b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8357b8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x8357b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8357bc: 0x0  nop
    ctx->pc = 0x8357bcu;
    // NOP
    // 0x8357c0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x8357C0u;
    {
        const bool branch_taken_0x8357c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x8357C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8357C0u;
        // 0x8357c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8357c0) {
            ctx->pc = 0x8357CCu;
            goto label_8357cc;
        }
    }
    ctx->pc = 0x8357C8u;
    // 0x8357c8: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x8357c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
label_8357cc:
    // 0x8357cc: 0x8fa3014c  lw          $v1, 0x14C($sp)
    ctx->pc = 0x8357ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x8357d0: 0x18600033  blez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x8357D0u;
    {
        const bool branch_taken_0x8357d0 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x8357d0) {
            ctx->pc = 0x8358A0u;
            goto label_8358a0;
        }
    }
    ctx->pc = 0x8357D8u;
    // 0x8357d8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x8357d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x8357dc: 0x1a000011  blez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x8357DCu;
    {
        const bool branch_taken_0x8357dc = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x8357E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8357DCu;
        // 0x8357e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8357dc) {
            ctx->pc = 0x835824u;
            goto label_835824;
        }
    }
    ctx->pc = 0x8357E4u;
    // 0x8357e4: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x8357e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8357e8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x8357e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x8357ec: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x8357ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8357f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x8357f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8357f4: 0x0  nop
    ctx->pc = 0x8357f4u;
    // NOP
label_8357f8:
    // 0x8357f8: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x8357F8u;
    {
        const bool branch_taken_0x8357f8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x8357FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8357F8u;
        // 0x8357fc: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8357f8) {
            ctx->pc = 0x835810u;
            goto label_835810;
        }
    }
    ctx->pc = 0x835800u;
    // 0x835800: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x835800u;
    {
        const bool branch_taken_0x835800 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x835804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835800u;
        // 0x835804: 0x1051023  subu        $v0, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835800) {
            ctx->pc = 0x835818u;
            goto label_835818;
        }
    }
    ctx->pc = 0x835808u;
    // 0x835808: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x835808u;
    {
        const bool branch_taken_0x835808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835808u;
        // 0x83580c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835808) {
            ctx->pc = 0x835814u;
            goto label_835814;
        }
    }
    ctx->pc = 0x835810u;
label_835810:
    // 0x835810: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x835810u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_835814:
    // 0x835814: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x835814u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_835818:
    // 0x835818: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x835818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x83581c: 0x14c0fff6  bnez        $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x83581Cu;
    {
        const bool branch_taken_0x83581c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x835820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83581Cu;
        // 0x835820: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83581c) {
            ctx->pc = 0x8357F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8357f8;
        }
    }
    ctx->pc = 0x835824u;
label_835824:
    // 0x835824: 0x1a400013  blez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x835824u;
    {
        const bool branch_taken_0x835824 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x835828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835824u;
        // 0x835828: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835824) {
            ctx->pc = 0x835874u;
            goto label_835874;
        }
    }
    ctx->pc = 0x83582Cu;
    // 0x83582c: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83582Cu;
    {
        const bool branch_taken_0x83582c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x835830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83582Cu;
        // 0x835830: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83582c) {
            ctx->pc = 0x835844u;
            goto label_835844;
        }
    }
    ctx->pc = 0x835834u;
    // 0x835834: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x835834u;
    {
        const bool branch_taken_0x835834 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x835838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835834u;
        // 0x835838: 0x8fa4014c  lw          $a0, 0x14C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835834) {
            ctx->pc = 0x83585Cu;
            goto label_83585c;
        }
    }
    ctx->pc = 0x83583Cu;
    // 0x83583c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x83583Cu;
    {
        const bool branch_taken_0x83583c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x83583c) {
            ctx->pc = 0x83587Cu;
            goto label_83587c;
        }
    }
    ctx->pc = 0x835844u;
label_835844:
    // 0x835844: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x835844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x835848: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x835848u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x83584c: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x83584cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x835850: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x835850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x835854: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x835854u;
    {
        const bool branch_taken_0x835854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835854u;
        // 0x835858: 0x3063007f  andi        $v1, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x835854) {
            ctx->pc = 0x835870u;
            goto label_835870;
        }
    }
    ctx->pc = 0x83585Cu;
label_83585c:
    // 0x83585c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x83585cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x835860: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x835860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x835864: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x835864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x835868: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x835868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83586c: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x83586cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_835870:
    // 0x835870: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x835870u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_835874:
    // 0x835874: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x835874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x835878: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x835878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_83587c:
    // 0x83587c: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83587Cu;
    {
        const bool branch_taken_0x83587c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x83587c) {
            ctx->pc = 0x8358A0u;
            goto label_8358a0;
        }
    }
    ctx->pc = 0x835884u;
    // 0x835884: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x835884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x835888: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x835888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x83588c: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x83588Cu;
    {
        const bool branch_taken_0x83588c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x835890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83588Cu;
        // 0x835890: 0x46146501  sub.s       $f20, $f12, $f20 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[12], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83588c) {
            ctx->pc = 0x8358A0u;
            goto label_8358a0;
        }
    }
    ctx->pc = 0x835894u;
    // 0x835894: 0xc1e2414  jal         func_789050
    ctx->pc = 0x835894u;
    SET_GPR_U32(ctx, 31, 0x83589Cu);
    ctx->pc = 0x835898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x835894u;
    // 0x835898: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789050u, 0x835894u, 0x83589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83589Cu;
label_83589c:
    // 0x83589c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x83589cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_8358a0:
    // 0x8358a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x8358a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8358a4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x8358a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8358a8: 0x0  nop
    ctx->pc = 0x8358a8u;
    // NOP
    // 0x8358ac: 0x45000053  bc1f        . + 4 + (0x53 << 2)
    ctx->pc = 0x8358ACu;
    {
        const bool branch_taken_0x8358ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x8358B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8358ACu;
        // 0x8358b0: 0x2606ffff  addiu       $a2, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8358ac) {
            ctx->pc = 0x8359FCu;
            goto label_8359fc;
        }
    }
    ctx->pc = 0x8358B4u;
    // 0x8358b4: 0xd4102a  slt         $v0, $a2, $s4
    ctx->pc = 0x8358b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x8358b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8358B8u;
    {
        const bool branch_taken_0x8358b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8358BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8358B8u;
        // 0x8358bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8358b8) {
            ctx->pc = 0x8358E4u;
            goto label_8358e4;
        }
    }
    ctx->pc = 0x8358C0u;
    // 0x8358c0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x8358c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8358c4: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x8358c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_8358c8:
    // 0x8358c8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x8358c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8358cc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x8358ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x8358d0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x8358d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x8358d4: 0xd4102a  slt         $v0, $a2, $s4
    ctx->pc = 0x8358d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x8358d8: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x8358d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x8358dc: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8358DCu;
    {
        const bool branch_taken_0x8358dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8358dc) {
            ctx->pc = 0x8358C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8358c8;
        }
    }
    ctx->pc = 0x8358E4u;
label_8358e4:
    // 0x8358e4: 0x14a00042  bnez        $a1, . + 4 + (0x42 << 2)
    ctx->pc = 0x8358E4u;
    {
        const bool branch_taken_0x8358e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x8358E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8358E4u;
        // 0x8358e8: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8358e4) {
            ctx->pc = 0x8359F0u;
            goto label_8359f0;
        }
    }
    ctx->pc = 0x8358ECu;
    // 0x8358ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8358ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8358f0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x8358f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x8358f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x8358f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8358f8: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x8358F8u;
    {
        const bool branch_taken_0x8358f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8358FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8358F8u;
        // 0x8358fc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8358f8) {
            ctx->pc = 0x83592Cu;
            goto label_83592c;
        }
    }
    ctx->pc = 0x835900u;
    // 0x835900: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x835900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x835904: 0x0  nop
    ctx->pc = 0x835904u;
    // NOP
label_835908:
    // 0x835908: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x835908u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x83590c: 0x2881023  subu        $v0, $s4, $t0
    ctx->pc = 0x83590cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 8)));
    // 0x835910: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x835910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x835914: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x835914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x835918: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x835918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83591c: 0x1080fffa  beqz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83591Cu;
    {
        const bool branch_taken_0x83591c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x83591c) {
            ctx->pc = 0x835908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835908;
        }
    }
    ctx->pc = 0x835924u;
    // 0x835924: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x835924u;
    {
        const bool branch_taken_0x835924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835924u;
        // 0x835928: 0x2082021  addu        $a0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835924) {
            ctx->pc = 0x835934u;
            goto label_835934;
        }
    }
    ctx->pc = 0x83592Cu;
label_83592c:
    // 0x83592c: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x83592cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x835930: 0x2082021  addu        $a0, $s0, $t0
    ctx->pc = 0x835930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
label_835934:
    // 0x835934: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x835934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835938: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x835938u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x83593c: 0x1440ff55  bnez        $v0, . + 4 + (-0xAB << 2)
    ctx->pc = 0x83593Cu;
    {
        const bool branch_taken_0x83593c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x835940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83593Cu;
        // 0x835940: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83593c) {
            ctx->pc = 0x835694u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835694;
        }
    }
    ctx->pc = 0x835944u;
    // 0x835944: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x835944u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x835948: 0x2a2b0000  slti        $t3, $s1, 0x0
    ctx->pc = 0x835948u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x83594c: 0x0  nop
    ctx->pc = 0x83594cu;
    // NOP
label_835950:
    // 0x835950: 0x8fa50148  lw          $a1, 0x148($sp)
    ctx->pc = 0x835950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x835954: 0x2c61021  addu        $v0, $s6, $a2
    ctx->pc = 0x835954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    // 0x835958: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x835958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x83595c: 0x2265021  addu        $t2, $s1, $a2
    ctx->pc = 0x83595cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x835960: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x835960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x835964: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x835964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x835968: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x835968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x83596c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x83596cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x835970: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x835970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x835974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x835974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835978: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x835978u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x83597c: 0x15600013  bnez        $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x83597Cu;
    {
        const bool branch_taken_0x83597c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x835980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83597Cu;
        // 0x835980: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x83597c) {
            ctx->pc = 0x8359CCu;
            goto label_8359cc;
        }
    }
    ctx->pc = 0x835984u;
    // 0x835984: 0x24c80001  addiu       $t0, $a2, 0x1
    ctx->pc = 0x835984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x835988: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x835988u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x83598c: 0x0  nop
    ctx->pc = 0x83598cu;
    // NOP
label_835990:
    // 0x835990: 0x1451023  subu        $v0, $t2, $a1
    ctx->pc = 0x835990u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x835994: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x835994u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x835998: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x835998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x83599c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83599cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8359a0: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x8359a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x8359a4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x8359a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x8359a8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x8359a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8359ac: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8359acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8359b0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x8359b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8359b4: 0x225102a  slt         $v0, $s1, $a1
    ctx->pc = 0x8359b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x8359b8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x8359b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x8359bc: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x8359BCu;
    {
        const bool branch_taken_0x8359bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8359C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8359BCu;
        // 0x8359c0: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8359bc) {
            ctx->pc = 0x835990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835990;
        }
    }
    ctx->pc = 0x8359C4u;
    // 0x8359c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8359C4u;
    {
        const bool branch_taken_0x8359c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8359C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8359C4u;
        // 0x8359c8: 0x2a71821  addu        $v1, $s5, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8359c4) {
            ctx->pc = 0x8359D8u;
            goto label_8359d8;
        }
    }
    ctx->pc = 0x8359CCu;
label_8359cc:
    // 0x8359cc: 0x24c80001  addiu       $t0, $a2, 0x1
    ctx->pc = 0x8359ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8359d0: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x8359d0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8359d4: 0x2a71821  addu        $v1, $s5, $a3
    ctx->pc = 0x8359d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
label_8359d8:
    // 0x8359d8: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x8359d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8359dc: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x8359dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x8359e0: 0x1040ffdb  beqz        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x8359E0u;
    {
        const bool branch_taken_0x8359e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8359E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8359E0u;
        // 0x8359e4: 0xe4620000  swc1        $f2, 0x0($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x8359e0) {
            ctx->pc = 0x835950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835950;
        }
    }
    ctx->pc = 0x8359E8u;
    // 0x8359e8: 0x1000ff2a  b           . + 4 + (-0xD6 << 2)
    ctx->pc = 0x8359E8u;
    {
        const bool branch_taken_0x8359e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8359ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8359E8u;
        // 0x8359ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8359e8) {
            ctx->pc = 0x835694u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835694;
        }
    }
    ctx->pc = 0x8359F0u;
label_8359f0:
    // 0x8359f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x8359f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8359f4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x8359f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8359f8: 0x0  nop
    ctx->pc = 0x8359f8u;
    // NOP
label_8359fc:
    // 0x8359fc: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x8359FCu;
    {
        const bool branch_taken_0x8359fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x835A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8359FCu;
        // 0x835a00: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8359fc) {
            ctx->pc = 0x835A44u;
            goto label_835a44;
        }
    }
    ctx->pc = 0x835A04u;
    // 0x835a04: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x835a04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x835a08: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x835a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x835a0c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x835a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x835a10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x835a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x835a14: 0x1480002c  bnez        $a0, . + 4 + (0x2C << 2)
    ctx->pc = 0x835A14u;
    {
        const bool branch_taken_0x835a14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x835A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835A14u;
        // 0x835a18: 0x2652fff8  addiu       $s2, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835a14) {
            ctx->pc = 0x835AC8u;
            goto label_835ac8;
        }
    }
    ctx->pc = 0x835A1Cu;
    // 0x835a1c: 0x32710007  andi        $s1, $s3, 0x7
    ctx->pc = 0x835a1cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
label_835a20:
    // 0x835a20: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x835a20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x835a24: 0x2652fff8  addiu       $s2, $s2, -0x8
    ctx->pc = 0x835a24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
    // 0x835a28: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x835a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x835a2c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x835a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x835a30: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x835a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x835a34: 0x1080fffa  beqz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x835A34u;
    {
        const bool branch_taken_0x835a34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x835a34) {
            ctx->pc = 0x835A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835a20;
        }
    }
    ctx->pc = 0x835A3Cu;
    // 0x835a3c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x835A3Cu;
    {
        const bool branch_taken_0x835a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x835a3c) {
            ctx->pc = 0x835ACCu;
            goto label_835acc;
        }
    }
    ctx->pc = 0x835A44u;
label_835a44:
    // 0x835a44: 0xc1e2414  jal         func_789050
    ctx->pc = 0x835A44u;
    SET_GPR_U32(ctx, 31, 0x835A4Cu);
    ctx->pc = 0x835A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x835A44u;
    // 0x835a48: 0x122023  negu        $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789050u, 0x835A44u, 0x835A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x835A4Cu;
label_835a4c:
    // 0x835a4c: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x835a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x835a50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x835a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x835a54: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x835a54u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x835a58: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x835a58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x835a5c: 0x0  nop
    ctx->pc = 0x835a5cu;
    // NOP
    // 0x835a60: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x835A60u;
    {
        const bool branch_taken_0x835a60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x835A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835A60u;
        // 0x835a64: 0x3be2021  addu        $a0, $sp, $fp (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835a60) {
            ctx->pc = 0x835AB4u;
            goto label_835ab4;
        }
    }
    ctx->pc = 0x835A68u;
    // 0x835a68: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x835a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x835a6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x835a6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x835a70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x835a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x835a74: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x835a74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x835a78: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x835a78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x835a7c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x835a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x835a80: 0x32710007  andi        $s1, $s3, 0x7
    ctx->pc = 0x835a80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
    // 0x835a84: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x835a84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x835a88: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x835a88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x835a8c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x835a8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x835a90: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x835a90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x835a94: 0x46011002  mul.s       $f0, $f2, $f1
    ctx->pc = 0x835a94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x835a98: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x835a98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x835a9c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x835a9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x835aa0: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x835aa0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x835aa4: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x835aa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x835aa8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x835aa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x835aac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x835AACu;
    {
        const bool branch_taken_0x835aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835AACu;
        // 0x835ab0: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835aac) {
            ctx->pc = 0x835ACCu;
            goto label_835acc;
        }
    }
    ctx->pc = 0x835AB4u;
label_835ab4:
    // 0x835ab4: 0x3be1021  addu        $v0, $sp, $fp
    ctx->pc = 0x835ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 30)));
    // 0x835ab8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x835ab8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x835abc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x835abcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x835ac0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x835AC0u;
    {
        const bool branch_taken_0x835ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835AC0u;
        // 0x835ac4: 0x32710007  andi        $s1, $s3, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x835ac0) {
            ctx->pc = 0x835ACCu;
            goto label_835acc;
        }
    }
    ctx->pc = 0x835AC8u;
label_835ac8:
    // 0x835ac8: 0x32710007  andi        $s1, $s3, 0x7
    ctx->pc = 0x835ac8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
label_835acc:
    // 0x835acc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x835accu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x835ad0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x835ad0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x835ad4: 0xc1e2414  jal         func_789050
    ctx->pc = 0x835AD4u;
    SET_GPR_U32(ctx, 31, 0x835ADCu);
    ctx->pc = 0x835AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x835AD4u;
    // 0x835ad8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789050u, 0x835AD4u, 0x835ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x835ADCu;
label_835adc:
    // 0x835adc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x835adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835ae0: 0x4c00011  bltz        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x835AE0u;
    {
        const bool branch_taken_0x835ae0 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x835AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835AE0u;
        // 0x835ae4: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x835ae0) {
            ctx->pc = 0x835B28u;
            goto label_835b28;
        }
    }
    ctx->pc = 0x835AE8u;
    // 0x835ae8: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x835ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x835aec: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x835aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x835af0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x835af0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x835af4: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x835af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x835af8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x835af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x835afc: 0x0  nop
    ctx->pc = 0x835afcu;
    // NOP
label_835b00:
    // 0x835b00: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x835b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x835b04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x835b04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x835b08: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x835b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x835b0c: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x835b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x835b10: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x835b10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x835b14: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x835b14u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x835b18: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x835b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x835b1c: 0x4c1fff8  bgez        $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x835B1Cu;
    {
        const bool branch_taken_0x835b1c = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x835B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835B1Cu;
        // 0x835b20: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835b1c) {
            ctx->pc = 0x835B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835b00;
        }
    }
    ctx->pc = 0x835B24u;
    // 0x835b24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x835b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_835b28:
    // 0x835b28: 0x4c20027  bltzl       $a2, . + 4 + (0x27 << 2)
    ctx->pc = 0x835B28u;
    {
        const bool branch_taken_0x835b28 = (GPR_S32(ctx, 6) < 0);
        if (branch_taken_0x835b28) {
            ctx->pc = 0x835B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x835B28u;
            // 0x835b2c: 0x8fa30150  lw          $v1, 0x150($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x835BC8u;
            goto label_835bc8;
        }
    }
    ctx->pc = 0x835B30u;
    // 0x835b30: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x835b30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x835b34: 0x0  nop
    ctx->pc = 0x835b34u;
    // NOP
label_835b38:
    // 0x835b38: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x835b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x835b3c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x835b3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x835b40: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x835B40u;
    {
        const bool branch_taken_0x835b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x835B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835B40u;
        // 0x835b44: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835b40) {
            ctx->pc = 0x835BA8u;
            goto label_835ba8;
        }
    }
    ctx->pc = 0x835B48u;
    // 0x835b48: 0x2064823  subu        $t1, $s0, $a2
    ctx->pc = 0x835b48u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x835b4c: 0x5200017  bltz        $t1, . + 4 + (0x17 << 2)
    ctx->pc = 0x835B4Cu;
    {
        const bool branch_taken_0x835b4c = (GPR_S32(ctx, 9) < 0);
        ctx->pc = 0x835B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835B4Cu;
        // 0x835b50: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835b4c) {
            ctx->pc = 0x835BACu;
            goto label_835bac;
        }
    }
    ctx->pc = 0x835B54u;
    // 0x835b54: 0x24c5ffff  addiu       $a1, $a2, -0x1
    ctx->pc = 0x835b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x835b58: 0x3c0b0090  lui         $t3, 0x90
    ctx->pc = 0x835b58u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)144 << 16));
    // 0x835b5c: 0x0  nop
    ctx->pc = 0x835b5cu;
    // NOP
label_835b60:
    // 0x835b60: 0xc81821  addu        $v1, $a2, $t0
    ctx->pc = 0x835b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x835b64: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x835b64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x835b68: 0x25624720  addiu       $v0, $t3, 0x4720
    ctx->pc = 0x835b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 18208));
    // 0x835b6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x835b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x835b70: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x835b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x835b74: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x835b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x835b78: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x835b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x835b7c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x835b7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x835b80: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x835b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x835b84: 0x288102a  slt         $v0, $s4, $t0
    ctx->pc = 0x835b84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x835b88: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x835b88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x835b8c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x835B8Cu;
    {
        const bool branch_taken_0x835b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x835B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835B8Cu;
        // 0x835b90: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x835b8c) {
            ctx->pc = 0x835BB0u;
            goto label_835bb0;
        }
    }
    ctx->pc = 0x835B94u;
    // 0x835b94: 0x148102a  slt         $v0, $t2, $t0
    ctx->pc = 0x835b94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x835b98: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x835B98u;
    {
        const bool branch_taken_0x835b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x835B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835B98u;
        // 0x835b9c: 0x91080  sll         $v0, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835b98) {
            ctx->pc = 0x835B60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835b60;
        }
    }
    ctx->pc = 0x835BA0u;
    // 0x835ba0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x835BA0u;
    {
        const bool branch_taken_0x835ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835BA0u;
        // 0x835ba4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835ba0) {
            ctx->pc = 0x835BB8u;
            goto label_835bb8;
        }
    }
    ctx->pc = 0x835BA8u;
label_835ba8:
    // 0x835ba8: 0x2064823  subu        $t1, $s0, $a2
    ctx->pc = 0x835ba8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_835bac:
    // 0x835bac: 0x24c5ffff  addiu       $a1, $a2, -0x1
    ctx->pc = 0x835bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_835bb0:
    // 0x835bb0: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x835bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x835bb4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x835bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_835bb8:
    // 0x835bb8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x835bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x835bbc: 0x4c1ffde  bgez        $a2, . + 4 + (-0x22 << 2)
    ctx->pc = 0x835BBCu;
    {
        const bool branch_taken_0x835bbc = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x835BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835BBCu;
        // 0x835bc0: 0xe4420000  swc1        $f2, 0x0($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x835bbc) {
            ctx->pc = 0x835B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835b38;
        }
    }
    ctx->pc = 0x835BC4u;
    // 0x835bc4: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x835bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_835bc8:
    // 0x835bc8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x835BC8u;
    {
        const bool branch_taken_0x835bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x835BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835BC8u;
        // 0x835bcc: 0x8fa40144  lw          $a0, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835bc8) {
            ctx->pc = 0x835BE8u;
            goto label_835be8;
        }
    }
    ctx->pc = 0x835BD0u;
    // 0x835bd0: 0x5c80001f  bgtzl       $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x835BD0u;
    {
        const bool branch_taken_0x835bd0 = (GPR_S32(ctx, 4) > 0);
        if (branch_taken_0x835bd0) {
            ctx->pc = 0x835BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x835BD0u;
            // 0x835bd4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x835C50u;
            goto label_835c50;
        }
    }
    ctx->pc = 0x835BD8u;
    // 0x835bd8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x835BD8u;
    {
        const bool branch_taken_0x835bd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x835BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835BD8u;
        // 0x835bdc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835bd8) {
            ctx->pc = 0x835C00u;
            goto label_835c00;
        }
    }
    ctx->pc = 0x835BE0u;
    // 0x835be0: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x835BE0u;
    {
        const bool branch_taken_0x835be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835BE0u;
        // 0x835be4: 0xdfbf01f0  ld          $ra, 0x1F0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835be0) {
            ctx->pc = 0x835E14u;
            goto label_835e14;
        }
    }
    ctx->pc = 0x835BE8u;
label_835be8:
    // 0x835be8: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x835be8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x835bec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x835becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x835bf0: 0x10a20040  beq         $a1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x835BF0u;
    {
        const bool branch_taken_0x835bf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x835BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835BF0u;
        // 0x835bf4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835bf0) {
            ctx->pc = 0x835CF4u;
            goto label_835cf4;
        }
    }
    ctx->pc = 0x835BF8u;
    // 0x835bf8: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x835BF8u;
    {
        const bool branch_taken_0x835bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835BF8u;
        // 0x835bfc: 0xdfbf01f0  ld          $ra, 0x1F0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835bf8) {
            ctx->pc = 0x835E14u;
            goto label_835e14;
        }
    }
    ctx->pc = 0x835C00u;
label_835c00:
    // 0x835c00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x835c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835c04: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x835c04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x835c08: 0x4c2000b  bltzl       $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x835C08u;
    {
        const bool branch_taken_0x835c08 = (GPR_S32(ctx, 6) < 0);
        if (branch_taken_0x835c08) {
            ctx->pc = 0x835C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x835C08u;
            // 0x835c0c: 0xe6e20000  swc1        $f2, 0x0($s7) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x835C38u;
            goto label_835c38;
        }
    }
    ctx->pc = 0x835C10u;
    // 0x835c10: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x835c10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x835c14: 0x0  nop
    ctx->pc = 0x835c14u;
    // NOP
label_835c18:
    // 0x835c18: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x835c18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x835c1c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x835c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x835c20: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x835c20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x835c24: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x835c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x835c28: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x835c28u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x835c2c: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x835C2Cu;
    {
        const bool branch_taken_0x835c2c = (GPR_S32(ctx, 6) >= 0);
        if (branch_taken_0x835c2c) {
            ctx->pc = 0x835C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835c18;
        }
    }
    ctx->pc = 0x835C34u;
    // 0x835c34: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x835c34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
label_835c38:
    // 0x835c38: 0x8fa6014c  lw          $a2, 0x14C($sp)
    ctx->pc = 0x835c38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x835c3c: 0x10c00074  beqz        $a2, . + 4 + (0x74 << 2)
    ctx->pc = 0x835C3Cu;
    {
        const bool branch_taken_0x835c3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x835C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835C3Cu;
        // 0x835c40: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835c3c) {
            ctx->pc = 0x835E10u;
            goto label_835e10;
        }
    }
    ctx->pc = 0x835C44u;
    // 0x835c44: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x835c44u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x835c48: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x835C48u;
    {
        const bool branch_taken_0x835c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835C48u;
        // 0x835c4c: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x835c48) {
            ctx->pc = 0x835E10u;
            goto label_835e10;
        }
    }
    ctx->pc = 0x835C50u;
label_835c50:
    // 0x835c50: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x835c50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x835c54: 0x4c0000d  bltz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x835C54u;
    {
        const bool branch_taken_0x835c54 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x835C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835C54u;
        // 0x835c58: 0xc7a300a0  lwc1        $f3, 0xA0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x835c54) {
            ctx->pc = 0x835C8Cu;
            goto label_835c8c;
        }
    }
    ctx->pc = 0x835C5Cu;
    // 0x835c5c: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x835c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x835c60: 0x28c30001  slti        $v1, $a2, 0x1
    ctx->pc = 0x835c60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x835c64: 0x0  nop
    ctx->pc = 0x835c64u;
    // NOP
label_835c68:
    // 0x835c68: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x835c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x835c6c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x835c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x835c70: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x835c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x835c74: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x835c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x835c78: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x835c78u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x835c7c: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x835C7Cu;
    {
        const bool branch_taken_0x835c7c = (GPR_S32(ctx, 6) >= 0);
        if (branch_taken_0x835c7c) {
            ctx->pc = 0x835C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835c68;
        }
    }
    ctx->pc = 0x835C84u;
    // 0x835c84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x835C84u;
    {
        const bool branch_taken_0x835c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835C84u;
        // 0x835c88: 0xe6e20000  swc1        $f2, 0x0($s7) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x835c84) {
            ctx->pc = 0x835C94u;
            goto label_835c94;
        }
    }
    ctx->pc = 0x835C8Cu;
label_835c8c:
    // 0x835c8c: 0x28c30001  slti        $v1, $a2, 0x1
    ctx->pc = 0x835c8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x835c90: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x835c90u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
label_835c94:
    // 0x835c94: 0x8fa8014c  lw          $t0, 0x14C($sp)
    ctx->pc = 0x835c94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x835c98: 0x51000004  beql        $t0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x835C98u;
    {
        const bool branch_taken_0x835c98 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x835c98) {
            ctx->pc = 0x835C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x835C98u;
            // 0x835c9c: 0x46021881  sub.s       $f2, $f3, $f2 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x835CACu;
            goto label_835cac;
        }
    }
    ctx->pc = 0x835CA0u;
    // 0x835ca0: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x835ca0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x835ca4: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x835ca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x835ca8: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x835ca8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
label_835cac:
    // 0x835cac: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x835CACu;
    {
        const bool branch_taken_0x835cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x835CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835CACu;
        // 0x835cb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835cac) {
            ctx->pc = 0x835CD8u;
            goto label_835cd8;
        }
    }
    ctx->pc = 0x835CB4u;
    // 0x835cb4: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x835cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_835cb8:
    // 0x835cb8: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x835cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x835cbc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x835cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x835cc0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x835cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x835cc4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x835cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x835cc8: 0x206182a  slt         $v1, $s0, $a2
    ctx->pc = 0x835cc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x835ccc: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x835cccu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x835cd0: 0x1060fff9  beqz        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x835CD0u;
    {
        const bool branch_taken_0x835cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x835cd0) {
            ctx->pc = 0x835CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835cb8;
        }
    }
    ctx->pc = 0x835CD8u;
label_835cd8:
    // 0x835cd8: 0xe6e20004  swc1        $f2, 0x4($s7)
    ctx->pc = 0x835cd8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 4), bits); }
    // 0x835cdc: 0x8fa2014c  lw          $v0, 0x14C($sp)
    ctx->pc = 0x835cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x835ce0: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x835CE0u;
    {
        const bool branch_taken_0x835ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x835CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835CE0u;
        // 0x835ce4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835ce0) {
            ctx->pc = 0x835E10u;
            goto label_835e10;
        }
    }
    ctx->pc = 0x835CE8u;
    // 0x835ce8: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x835ce8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x835cec: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x835CECu;
    {
        const bool branch_taken_0x835cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835CECu;
        // 0x835cf0: 0xe6e00004  swc1        $f0, 0x4($s7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x835cec) {
            ctx->pc = 0x835E10u;
            goto label_835e10;
        }
    }
    ctx->pc = 0x835CF4u;
label_835cf4:
    // 0x835cf4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x835cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835cf8: 0x18c00013  blez        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x835CF8u;
    {
        const bool branch_taken_0x835cf8 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x835CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835CF8u;
        // 0x835cfc: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x835cf8) {
            ctx->pc = 0x835D48u;
            goto label_835d48;
        }
    }
    ctx->pc = 0x835D00u;
    // 0x835d00: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x835d00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x835d04: 0x0  nop
    ctx->pc = 0x835d04u;
    // NOP
label_835d08:
    // 0x835d08: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x835d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x835d0c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x835d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x835d10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x835d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x835d14: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x835d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x835d18: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x835d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x835d1c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x835d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x835d20: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x835d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x835d24: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x835d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835d28: 0x46010080  add.s       $f2, $f0, $f1
    ctx->pc = 0x835d28u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x835d2c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x835d2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x835d30: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x835d30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x835d34: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x835d34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x835d38: 0x1cc0fff3  bgtz        $a2, . + 4 + (-0xD << 2)
    ctx->pc = 0x835D38u;
    {
        const bool branch_taken_0x835d38 = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x835D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835D38u;
        // 0x835d3c: 0xe4620000  swc1        $f2, 0x0($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x835d38) {
            ctx->pc = 0x835D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835d08;
        }
    }
    ctx->pc = 0x835D40u;
    // 0x835d40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x835d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835d44: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x835d44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_835d48:
    // 0x835d48: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x835D48u;
    {
        const bool branch_taken_0x835d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x835d48) {
            ctx->pc = 0x835D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x835D48u;
            // 0x835d4c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x835D98u;
            goto label_835d98;
        }
    }
    ctx->pc = 0x835D50u;
    // 0x835d50: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x835d50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x835d54: 0x0  nop
    ctx->pc = 0x835d54u;
    // NOP
label_835d58:
    // 0x835d58: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x835d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x835d5c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x835d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x835d60: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x835d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x835d64: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x835d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x835d68: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x835d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x835d6c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x835d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x835d70: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x835d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x835d74: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x835d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x835d78: 0x28c50002  slti        $a1, $a2, 0x2
    ctx->pc = 0x835d78u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x835d7c: 0x46010080  add.s       $f2, $f0, $f1
    ctx->pc = 0x835d7cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x835d80: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x835d80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x835d84: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x835d84u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x835d88: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x835d88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x835d8c: 0x10a0fff2  beqz        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x835D8Cu;
    {
        const bool branch_taken_0x835d8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x835D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835D8Cu;
        // 0x835d90: 0xe4620000  swc1        $f2, 0x0($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x835d8c) {
            ctx->pc = 0x835D58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835d58;
        }
    }
    ctx->pc = 0x835D94u;
    // 0x835d94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x835d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_835d98:
    // 0x835d98: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x835d98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x835d9c: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x835d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x835da0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x835DA0u;
    {
        const bool branch_taken_0x835da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x835DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835DA0u;
        // 0x835da4: 0xc7a300a0  lwc1        $f3, 0xA0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x835da0) {
            ctx->pc = 0x835DD8u;
            goto label_835dd8;
        }
    }
    ctx->pc = 0x835DA8u;
    // 0x835da8: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x835da8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x835dac: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x835dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_835db0:
    // 0x835db0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x835db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x835db4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x835db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x835db8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x835db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x835dbc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x835dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x835dc0: 0x28c30002  slti        $v1, $a2, 0x2
    ctx->pc = 0x835dc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x835dc4: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x835dc4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x835dc8: 0x1060fff9  beqz        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x835DC8u;
    {
        const bool branch_taken_0x835dc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x835dc8) {
            ctx->pc = 0x835DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_835db0;
        }
    }
    ctx->pc = 0x835DD0u;
    // 0x835dd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x835DD0u;
    {
        const bool branch_taken_0x835dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835DD0u;
        // 0x835dd4: 0x8fa3014c  lw          $v1, 0x14C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x835dd0) {
            ctx->pc = 0x835DE0u;
            goto label_835de0;
        }
    }
    ctx->pc = 0x835DD8u;
label_835dd8:
    // 0x835dd8: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x835dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x835ddc: 0x8fa3014c  lw          $v1, 0x14C($sp)
    ctx->pc = 0x835ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
label_835de0:
    // 0x835de0: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x835DE0u;
    {
        const bool branch_taken_0x835de0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x835de0) {
            ctx->pc = 0x835DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x835DE0u;
            // 0x835de4: 0x46001807  neg.s       $f0, $f3 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x835DF8u;
            goto label_835df8;
        }
    }
    ctx->pc = 0x835DE8u;
    // 0x835de8: 0xe6e20008  swc1        $f2, 0x8($s7)
    ctx->pc = 0x835de8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 8), bits); }
    // 0x835dec: 0xe6e30000  swc1        $f3, 0x0($s7)
    ctx->pc = 0x835decu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x835df0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x835DF0u;
    {
        const bool branch_taken_0x835df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x835DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835DF0u;
        // 0x835df4: 0xe6e10004  swc1        $f1, 0x4($s7) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x835df0) {
            ctx->pc = 0x835E0Cu;
            goto label_835e0c;
        }
    }
    ctx->pc = 0x835DF8u;
label_835df8:
    // 0x835df8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x835df8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x835dfc: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x835dfcu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x835e00: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x835e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x835e04: 0xe6e10004  swc1        $f1, 0x4($s7)
    ctx->pc = 0x835e04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 4), bits); }
    // 0x835e08: 0xe6e20008  swc1        $f2, 0x8($s7)
    ctx->pc = 0x835e08u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 8), bits); }
label_835e0c:
    // 0x835e0c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x835e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_835e10:
    // 0x835e10: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x835e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
label_835e14:
    // 0x835e14: 0xdfbe01e0  ld          $fp, 0x1E0($sp)
    ctx->pc = 0x835e14u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x835e18: 0xdfb701d0  ld          $s7, 0x1D0($sp)
    ctx->pc = 0x835e18u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x835e1c: 0xdfb601c0  ld          $s6, 0x1C0($sp)
    ctx->pc = 0x835e1cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x835e20: 0xdfb501b0  ld          $s5, 0x1B0($sp)
    ctx->pc = 0x835e20u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x835e24: 0xdfb401a0  ld          $s4, 0x1A0($sp)
    ctx->pc = 0x835e24u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x835e28: 0xdfb30190  ld          $s3, 0x190($sp)
    ctx->pc = 0x835e28u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x835e2c: 0xdfb20180  ld          $s2, 0x180($sp)
    ctx->pc = 0x835e2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x835e30: 0xdfb10170  ld          $s1, 0x170($sp)
    ctx->pc = 0x835e30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x835e34: 0xdfb00160  ld          $s0, 0x160($sp)
    ctx->pc = 0x835e34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x835e38: 0xc7b40200  lwc1        $f20, 0x200($sp)
    ctx->pc = 0x835e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x835e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x835E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x835E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x835E3Cu;
        // 0x835e40: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x835E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x835E44u;
    // 0x835e44: 0x0  nop
    ctx->pc = 0x835e44u;
    // NOP
}
