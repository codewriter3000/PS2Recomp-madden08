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

// Function: FUN_0056e528
// Address: 0x56e528 - 0x56f118
void FUN_0056e528_0x56e528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056e528_0x56e528");
#endif

    switch (ctx->pc) {
        case 0x56e570u: goto label_56e570;
        case 0x56e578u: goto label_56e578;
        case 0x56e580u: goto label_56e580;
        case 0x56e588u: goto label_56e588;
        case 0x56e5dcu: goto label_56e5dc;
        case 0x56e5e8u: goto label_56e5e8;
        case 0x56e5fcu: goto label_56e5fc;
        case 0x56e6b4u: goto label_56e6b4;
        case 0x56e70cu: goto label_56e70c;
        case 0x56e724u: goto label_56e724;
        case 0x56e734u: goto label_56e734;
        case 0x56e768u: goto label_56e768;
        case 0x56e788u: goto label_56e788;
        case 0x56e790u: goto label_56e790;
        case 0x56e7a8u: goto label_56e7a8;
        case 0x56e7c0u: goto label_56e7c0;
        case 0x56e7f4u: goto label_56e7f4;
        case 0x56e868u: goto label_56e868;
        case 0x56e884u: goto label_56e884;
        case 0x56e8acu: goto label_56e8ac;
        case 0x56e8bcu: goto label_56e8bc;
        case 0x56e93cu: goto label_56e93c;
        case 0x56e944u: goto label_56e944;
        case 0x56e968u: goto label_56e968;
        case 0x56e984u: goto label_56e984;
        case 0x56e994u: goto label_56e994;
        case 0x56e99cu: goto label_56e99c;
        case 0x56ea0cu: goto label_56ea0c;
        case 0x56ea1cu: goto label_56ea1c;
        case 0x56ea2cu: goto label_56ea2c;
        case 0x56eaacu: goto label_56eaac;
        case 0x56eab4u: goto label_56eab4;
        case 0x56ead8u: goto label_56ead8;
        case 0x56eaf4u: goto label_56eaf4;
        case 0x56eb04u: goto label_56eb04;
        case 0x56eb18u: goto label_56eb18;
        case 0x56eb20u: goto label_56eb20;
        case 0x56eb30u: goto label_56eb30;
        case 0x56eba0u: goto label_56eba0;
        case 0x56ebb0u: goto label_56ebb0;
        case 0x56edc0u: goto label_56edc0;
        case 0x56edfcu: goto label_56edfc;
        case 0x56ee4cu: goto label_56ee4c;
        case 0x56ee64u: goto label_56ee64;
        case 0x56ee70u: goto label_56ee70;
        case 0x56ee80u: goto label_56ee80;
        case 0x56ee90u: goto label_56ee90;
        case 0x56eea4u: goto label_56eea4;
        case 0x56eeacu: goto label_56eeac;
        case 0x56eebcu: goto label_56eebc;
        case 0x56ef00u: goto label_56ef00;
        case 0x56ef08u: goto label_56ef08;
        case 0x56ef1cu: goto label_56ef1c;
        case 0x56ef34u: goto label_56ef34;
        case 0x56ef44u: goto label_56ef44;
        case 0x56ef4cu: goto label_56ef4c;
        case 0x56ef5cu: goto label_56ef5c;
        case 0x56ef9cu: goto label_56ef9c;
        case 0x56efb4u: goto label_56efb4;
        case 0x56efc0u: goto label_56efc0;
        case 0x56efd4u: goto label_56efd4;
        case 0x56efe8u: goto label_56efe8;
        case 0x56eff0u: goto label_56eff0;
        case 0x56f000u: goto label_56f000;
        case 0x56f00cu: goto label_56f00c;
        case 0x56f018u: goto label_56f018;
        case 0x56f028u: goto label_56f028;
        case 0x56f0a0u: goto label_56f0a0;
        case 0x56f0e8u: goto label_56f0e8;
        default: break;
    }

    ctx->pc = 0x56e528u;

    // 0x56e528: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x56e528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x56e52c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x56e52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x56e530: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x56e530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x56e534: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x56e534u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x56e538: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x56e538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x56e53c: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x56e53cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x56e540: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x56e540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x56e544: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x56e544u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e548: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x56e548u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x56e54c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x56e54cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e550: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x56e550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x56e554: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x56e554u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x56e558: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x56e558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x56e55c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x56e55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x56e560: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x56e560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x56e564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56e564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56e568: 0xc187750  jal         func_61DD40
    ctx->pc = 0x56E568u;
    SET_GPR_U32(ctx, 31, 0x56E570u);
    ctx->pc = 0x56E56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E568u;
    // 0x56e56c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x56E568u, 0x56E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E570u;
label_56e570:
    // 0x56e570: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56E570u;
    SET_GPR_U32(ctx, 31, 0x56E578u);
    ctx->pc = 0x56E574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E570u;
    // 0x56e574: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56E570u, 0x56E578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E578u;
label_56e578:
    // 0x56e578: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x56E578u;
    SET_GPR_U32(ctx, 31, 0x56E580u);
    ctx->pc = 0x56E57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E578u;
    // 0x56e57c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x56E578u, 0x56E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E580u;
label_56e580:
    // 0x56e580: 0xc159d38  jal         func_5674E0
    ctx->pc = 0x56E580u;
    SET_GPR_U32(ctx, 31, 0x56E588u);
    ctx->pc = 0x56E584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E580u;
    // 0x56e584: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5674E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5674E0u, 0x56E580u, 0x56E588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E588u;
label_56e588:
    // 0x56e588: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x56E588u;
    {
        const bool branch_taken_0x56e588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E588u;
        // 0x56e58c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e588) {
            ctx->pc = 0x56E5BCu;
            goto label_56e5bc;
        }
    }
    ctx->pc = 0x56E590u;
    // 0x56e590: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56e590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56e594: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56e594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56e598: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x56e598u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56e59c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56e59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56e5a0: 0x90640118  lbu         $a0, 0x118($v1)
    ctx->pc = 0x56e5a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 280)));
    // 0x56e5a4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x56E5A4u;
    {
        const bool branch_taken_0x56e5a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E5A4u;
        // 0x56e5a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e5a4) {
            ctx->pc = 0x56E5B0u;
            goto label_56e5b0;
        }
    }
    ctx->pc = 0x56E5ACu;
    // 0x56e5ac: 0x32470001  andi        $a3, $s2, 0x1
    ctx->pc = 0x56e5acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_56e5b0:
    // 0x56e5b0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x56e5b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e5b4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x56e5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56e5b8: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x56e5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
label_56e5bc:
    // 0x56e5bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56E5BCu;
    {
        const bool branch_taken_0x56e5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E5BCu;
        // 0x56e5c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e5bc) {
            ctx->pc = 0x56E5CCu;
            goto label_56e5cc;
        }
    }
    ctx->pc = 0x56E5C4u;
    // 0x56e5c4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x56e5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x56e5c8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x56e5c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_56e5cc:
    // 0x56e5cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56E5CCu;
    {
        const bool branch_taken_0x56e5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E5CCu;
        // 0x56e5d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e5cc) {
            ctx->pc = 0x56E5E0u;
            goto label_56e5e0;
        }
    }
    ctx->pc = 0x56E5D4u;
    // 0x56e5d4: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x56E5D4u;
    SET_GPR_U32(ctx, 31, 0x56E5DCu);
    ctx->pc = 0x56E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E5D4u;
    // 0x56e5d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x56E5D4u, 0x56E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E5DCu;
label_56e5dc:
    // 0x56e5dc: 0x38540001  xori        $s4, $v0, 0x1
    ctx->pc = 0x56e5dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_56e5e0:
    // 0x56e5e0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56E5E0u;
    SET_GPR_U32(ctx, 31, 0x56E5E8u);
    ctx->pc = 0x56E5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E5E0u;
    // 0x56e5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56E5E0u, 0x56E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E5E8u;
label_56e5e8:
    // 0x56e5e8: 0x14560291  bne         $v0, $s6, . + 4 + (0x291 << 2)
    ctx->pc = 0x56E5E8u;
    {
        const bool branch_taken_0x56e5e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x56E5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E5E8u;
        // 0x56e5ec: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e5e8) {
            ctx->pc = 0x56F030u;
            goto label_56f030;
        }
    }
    ctx->pc = 0x56E5F0u;
    // 0x56e5f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56e5f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e5f4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56E5F4u;
    SET_GPR_U32(ctx, 31, 0x56E5FCu);
    ctx->pc = 0x56E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E5F4u;
    // 0x56e5f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56E5F4u, 0x56E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E5FCu;
label_56e5fc:
    // 0x56e5fc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x56e5fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56e600: 0x2663fff0  addiu       $v1, $s3, -0x10
    ctx->pc = 0x56e600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967280));
    // 0x56e604: 0x2c620089  sltiu       $v0, $v1, 0x89
    ctx->pc = 0x56e604u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)137) ? 1 : 0);
    // 0x56e608: 0x104001e1  beqz        $v0, . + 4 + (0x1E1 << 2)
    ctx->pc = 0x56E608u;
    {
        const bool branch_taken_0x56e608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E608u;
        // 0x56e60c: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e608) {
            ctx->pc = 0x56ED90u;
            goto label_56ed90;
        }
    }
    ctx->pc = 0x56E610u;
    // 0x56e610: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x56e610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x56e614: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56e614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56e618: 0x24426b70  addiu       $v0, $v0, 0x6B70
    ctx->pc = 0x56e618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27504));
    // 0x56e61c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56e61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56e620: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56e620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56e624: 0x800008  jr          $a0
    ctx->pc = 0x56E624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56E62Cu: goto label_56e62c;
            case 0x56E6BCu: goto label_56e6bc;
            case 0x56E8B4u: goto label_56e8b4;
            case 0x56EA24u: goto label_56ea24;
            case 0x56EBB8u: goto label_56ebb8;
            case 0x56EC18u: goto label_56ec18;
            case 0x56EC74u: goto label_56ec74;
            case 0x56ECD0u: goto label_56ecd0;
            case 0x56ECF0u: goto label_56ecf0;
            case 0x56ED10u: goto label_56ed10;
            case 0x56ED30u: goto label_56ed30;
            case 0x56ED50u: goto label_56ed50;
            case 0x56ED70u: goto label_56ed70;
            case 0x56ED90u: goto label_56ed90;
            case 0x56EDFCu: goto label_56edfc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56E624u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56E62Cu;
label_56e62c:
    // 0x56e62c: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56E62Cu;
    {
        const bool branch_taken_0x56e62c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E62Cu;
        // 0x56e630: 0x24020095  addiu       $v0, $zero, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e62c) {
            ctx->pc = 0x56E638u;
            goto label_56e638;
        }
    }
    ctx->pc = 0x56E634u;
    // 0x56e634: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x56e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
label_56e638:
    // 0x56e638: 0x126201f0  beq         $s3, $v0, . + 4 + (0x1F0 << 2)
    ctx->pc = 0x56E638u;
    {
        const bool branch_taken_0x56e638 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x56E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E638u;
        // 0x56e63c: 0x8f86cd9c  lw          $a2, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e638) {
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56E640u;
    // 0x56e640: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56E640u;
    {
        const bool branch_taken_0x56e640 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E640u;
        // 0x56e644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e640) {
            ctx->pc = 0x56E650u;
            goto label_56e650;
        }
    }
    ctx->pc = 0x56E648u;
    // 0x56e648: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x56e648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x56e64c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x56e64cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_56e650:
    // 0x56e650: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56E650u;
    {
        const bool branch_taken_0x56e650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E650u;
        // 0x56e654: 0x8f8591b4  lw          $a1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e650) {
            ctx->pc = 0x56E674u;
            goto label_56e674;
        }
    }
    ctx->pc = 0x56E658u;
    // 0x56e658: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56e658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56e65c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x56e65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56e660: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x56e660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x56e664: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x56e664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x56e668: 0x8043011e  lb          $v1, 0x11E($v0)
    ctx->pc = 0x56e668u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 286)));
    // 0x56e66c: 0x106401e5  beq         $v1, $a0, . + 4 + (0x1E5 << 2)
    ctx->pc = 0x56E66Cu;
    {
        const bool branch_taken_0x56e66c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x56E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E66Cu;
        // 0x56e670: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e66c) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E674u;
label_56e674:
    // 0x56e674: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56e674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56e678: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x56e678u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e67c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x56e67cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56e680: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x56e680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x56e684: 0xe4740114  swc1        $f20, 0x114($v1)
    ctx->pc = 0x56e684u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 276), bits); }
    // 0x56e688: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x56e688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e68c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x56e68cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e690: 0xac930120  sw          $s3, 0x120($a0)
    ctx->pc = 0x56e690u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 288), GPR_U32(ctx, 19));
    // 0x56e694: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56E694u;
    {
        const bool branch_taken_0x56e694 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E694u;
        // 0x56e698: 0xe4540124  swc1        $f20, 0x124($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 292), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e694) {
            ctx->pc = 0x56E6A4u;
            goto label_56e6a4;
        }
    }
    ctx->pc = 0x56E69Cu;
    // 0x56e69c: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x56e69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x56e6a0: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x56e6a0u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_56e6a4:
    // 0x56e6a4: 0x14e001d7  bnez        $a3, . + 4 + (0x1D7 << 2)
    ctx->pc = 0x56E6A4u;
    {
        const bool branch_taken_0x56e6a4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E6A4u;
        // 0x56e6a8: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e6a4) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E6ACu;
    // 0x56e6ac: 0xc1546fc  jal         func_551BF0
    ctx->pc = 0x56E6ACu;
    SET_GPR_U32(ctx, 31, 0x56E6B4u);
    ctx->pc = 0x551BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551BF0u, 0x56E6ACu, 0x56E6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E6B4u;
label_56e6b4:
    // 0x56e6b4: 0x100001d3  b           . + 4 + (0x1D3 << 2)
    ctx->pc = 0x56E6B4u;
    {
        const bool branch_taken_0x56e6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E6B4u;
        // 0x56e6b8: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e6b4) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E6BCu;
label_56e6bc:
    // 0x56e6bc: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x56E6BCu;
    {
        const bool branch_taken_0x56e6bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E6BCu;
        // 0x56e6c0: 0x24020097  addiu       $v0, $zero, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e6bc) {
            ctx->pc = 0x56E6C8u;
            goto label_56e6c8;
        }
    }
    ctx->pc = 0x56E6C4u;
    // 0x56e6c4: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x56e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_56e6c8:
    // 0x56e6c8: 0x126201cc  beq         $s3, $v0, . + 4 + (0x1CC << 2)
    ctx->pc = 0x56E6C8u;
    {
        const bool branch_taken_0x56e6c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x56E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E6C8u;
        // 0x56e6cc: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e6c8) {
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56E6D0u;
    // 0x56e6d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56E6D0u;
    {
        const bool branch_taken_0x56e6d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E6D0u;
        // 0x56e6d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e6d0) {
            ctx->pc = 0x56E6E0u;
            goto label_56e6e0;
        }
    }
    ctx->pc = 0x56E6D8u;
    // 0x56e6d8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x56e6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x56e6dc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x56e6dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_56e6e0:
    // 0x56e6e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56E6E0u;
    {
        const bool branch_taken_0x56e6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E6E0u;
        // 0x56e6e4: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e6e0) {
            ctx->pc = 0x56E704u;
            goto label_56e704;
        }
    }
    ctx->pc = 0x56E6E8u;
    // 0x56e6e8: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56e6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56e6ec: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x56e6ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56e6f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x56e6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56e6f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56e6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56e6f8: 0x8064011e  lb          $a0, 0x11E($v1)
    ctx->pc = 0x56e6f8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 286)));
    // 0x56e6fc: 0x108501c1  beq         $a0, $a1, . + 4 + (0x1C1 << 2)
    ctx->pc = 0x56E6FCu;
    {
        const bool branch_taken_0x56e6fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x56E700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E6FCu;
        // 0x56e700: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e6fc) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E704u;
label_56e704:
    // 0x56e704: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x56E704u;
    SET_GPR_U32(ctx, 31, 0x56E70Cu);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x56E704u, 0x56E70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E70Cu;
label_56e70c:
    // 0x56e70c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x56E70Cu;
    {
        const bool branch_taken_0x56e70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E70Cu;
        // 0x56e710: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e70c) {
            ctx->pc = 0x56E740u;
            goto label_56e740;
        }
    }
    ctx->pc = 0x56E714u;
    // 0x56e714: 0x16b1000a  bne         $s5, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x56E714u;
    {
        const bool branch_taken_0x56e714 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 17));
        if (branch_taken_0x56e714) {
            ctx->pc = 0x56E740u;
            goto label_56e740;
        }
    }
    ctx->pc = 0x56E71Cu;
    // 0x56e71c: 0xc1a0530  jal         func_6814C0
    ctx->pc = 0x56E71Cu;
    SET_GPR_U32(ctx, 31, 0x56E724u);
    ctx->pc = 0x6814C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814C0u, 0x56E71Cu, 0x56E724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E724u;
label_56e724:
    // 0x56e724: 0x144001b7  bnez        $v0, . + 4 + (0x1B7 << 2)
    ctx->pc = 0x56E724u;
    {
        const bool branch_taken_0x56e724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E724u;
        // 0x56e728: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e724) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E72Cu;
    // 0x56e72c: 0xc1a0536  jal         func_6814D8
    ctx->pc = 0x56E72Cu;
    SET_GPR_U32(ctx, 31, 0x56E734u);
    ctx->pc = 0x6814D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814D8u, 0x56E72Cu, 0x56E734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E734u;
label_56e734:
    // 0x56e734: 0x144001b3  bnez        $v0, . + 4 + (0x1B3 << 2)
    ctx->pc = 0x56E734u;
    {
        const bool branch_taken_0x56e734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E734u;
        // 0x56e738: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e734) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E73Cu;
    // 0x56e73c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56e73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56e740:
    // 0x56e740: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56E740u;
    {
        const bool branch_taken_0x56e740 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E740u;
        // 0x56e744: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e740) {
            ctx->pc = 0x56E760u;
            goto label_56e760;
        }
    }
    ctx->pc = 0x56E748u;
    // 0x56e748: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56E748u;
    {
        const bool branch_taken_0x56e748 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E748u;
        // 0x56e74c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e748) {
            ctx->pc = 0x56E760u;
            goto label_56e760;
        }
    }
    ctx->pc = 0x56E750u;
    // 0x56e750: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56E750u;
    {
        const bool branch_taken_0x56e750 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56E754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E750u;
        // 0x56e754: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e750) {
            ctx->pc = 0x56E760u;
            goto label_56e760;
        }
    }
    ctx->pc = 0x56E758u;
    // 0x56e758: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56E758u;
    {
        const bool branch_taken_0x56e758 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x56e758) {
            ctx->pc = 0x56E770u;
            goto label_56e770;
        }
    }
    ctx->pc = 0x56E760u;
label_56e760:
    // 0x56e760: 0xc154890  jal         func_552240
    ctx->pc = 0x56E760u;
    SET_GPR_U32(ctx, 31, 0x56E768u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x56E760u, 0x56E768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E768u;
label_56e768:
    // 0x56e768: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x56E768u;
    {
        const bool branch_taken_0x56e768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E768u;
        // 0x56e76c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e768) {
            ctx->pc = 0x56E7C8u;
            goto label_56e7c8;
        }
    }
    ctx->pc = 0x56E770u;
label_56e770:
    // 0x56e770: 0x16350009  bne         $s1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x56E770u;
    {
        const bool branch_taken_0x56e770 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x56e770) {
            ctx->pc = 0x56E798u;
            goto label_56e798;
        }
    }
    ctx->pc = 0x56E778u;
    // 0x56e778: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x56E778u;
    {
        const bool branch_taken_0x56e778 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x56e778) {
            ctx->pc = 0x56E798u;
            goto label_56e798;
        }
    }
    ctx->pc = 0x56E780u;
    // 0x56e780: 0xc154890  jal         func_552240
    ctx->pc = 0x56E780u;
    SET_GPR_U32(ctx, 31, 0x56E788u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x56E780u, 0x56E788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E788u;
label_56e788:
    // 0x56e788: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x56E788u;
    SET_GPR_U32(ctx, 31, 0x56E790u);
    ctx->pc = 0x56E78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E788u;
    // 0x56e78c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x56E788u, 0x56E790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E790u;
label_56e790:
    // 0x56e790: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x56E790u;
    {
        const bool branch_taken_0x56e790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E790u;
        // 0x56e794: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e790) {
            ctx->pc = 0x56E7C8u;
            goto label_56e7c8;
        }
    }
    ctx->pc = 0x56E798u;
label_56e798:
    // 0x56e798: 0x1637000b  bne         $s1, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x56E798u;
    {
        const bool branch_taken_0x56e798 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 23));
        ctx->pc = 0x56E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E798u;
        // 0x56e79c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e798) {
            ctx->pc = 0x56E7C8u;
            goto label_56e7c8;
        }
    }
    ctx->pc = 0x56E7A0u;
    // 0x56e7a0: 0xc1548a6  jal         func_552298
    ctx->pc = 0x56E7A0u;
    SET_GPR_U32(ctx, 31, 0x56E7A8u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x56E7A0u, 0x56E7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E7A8u;
label_56e7a8:
    // 0x56e7a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56E7A8u;
    {
        const bool branch_taken_0x56e7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E7A8u;
        // 0x56e7ac: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e7a8) {
            ctx->pc = 0x56E7C8u;
            goto label_56e7c8;
        }
    }
    ctx->pc = 0x56E7B0u;
    // 0x56e7b0: 0x52800006  beql        $s4, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x56E7B0u;
    {
        const bool branch_taken_0x56e7b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x56e7b0) {
            ctx->pc = 0x56E7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56E7B0u;
            // 0x56e7b4: 0x90620024  lbu         $v0, 0x24($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E7CCu;
            goto label_56e7cc;
        }
    }
    ctx->pc = 0x56E7B8u;
    // 0x56e7b8: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x56E7B8u;
    SET_GPR_U32(ctx, 31, 0x56E7C0u);
    ctx->pc = 0x56E7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E7B8u;
    // 0x56e7bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x56E7B8u, 0x56E7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E7C0u;
label_56e7c0:
    // 0x56e7c0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56e7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56e7c4: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56e7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
label_56e7c8:
    // 0x56e7c8: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56e7c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
label_56e7cc:
    // 0x56e7cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x56E7CCu;
    {
        const bool branch_taken_0x56e7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E7CCu;
        // 0x56e7d0: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e7cc) {
            ctx->pc = 0x56E7F8u;
            goto label_56e7f8;
        }
    }
    ctx->pc = 0x56E7D4u;
    // 0x56e7d4: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56e7d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56e7d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56E7D8u;
    {
        const bool branch_taken_0x56e7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E7D8u;
        // 0x56e7dc: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e7d8) {
            ctx->pc = 0x56E7F8u;
            goto label_56e7f8;
        }
    }
    ctx->pc = 0x56E7E0u;
    // 0x56e7e0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x56e7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x56e7e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56E7E4u;
    {
        const bool branch_taken_0x56e7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E7E4u;
        // 0x56e7e8: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e7e4) {
            ctx->pc = 0x56E7F8u;
            goto label_56e7f8;
        }
    }
    ctx->pc = 0x56E7ECu;
    // 0x56e7ec: 0xc154890  jal         func_552240
    ctx->pc = 0x56E7ECu;
    SET_GPR_U32(ctx, 31, 0x56E7F4u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x56E7ECu, 0x56E7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E7F4u;
label_56e7f4:
    // 0x56e7f4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56e7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_56e7f8:
    // 0x56e7f8: 0x8f8691b4  lw          $a2, -0x6E4C($gp)
    ctx->pc = 0x56e7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56e7fc: 0x2222818  mult        $a1, $s1, $v0
    ctx->pc = 0x56e7fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x56e800: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x56e800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x56e804: 0xe4740114  swc1        $f20, 0x114($v1)
    ctx->pc = 0x56e804u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 276), bits); }
    // 0x56e808: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x56e808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e80c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x56e80cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e810: 0xac930120  sw          $s3, 0x120($a0)
    ctx->pc = 0x56e810u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 288), GPR_U32(ctx, 19));
    // 0x56e814: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x56E814u;
    {
        const bool branch_taken_0x56e814 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E814u;
        // 0x56e818: 0xe4540124  swc1        $f20, 0x124($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 292), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e814) {
            ctx->pc = 0x56E870u;
            goto label_56e870;
        }
    }
    ctx->pc = 0x56E81Cu;
    // 0x56e81c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56e81cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x56e820: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56e820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56e824: 0x0  nop
    ctx->pc = 0x56e824u;
    // NOP
    // 0x56e828: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56e828u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56e82c: 0x0  nop
    ctx->pc = 0x56e82cu;
    // NOP
    // 0x56e830: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x56E830u;
    {
        const bool branch_taken_0x56e830 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E830u;
        // 0x56e834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e830) {
            ctx->pc = 0x56E844u;
            goto label_56e844;
        }
    }
    ctx->pc = 0x56E838u;
    // 0x56e838: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x56e838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x56e83c: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x56e83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x56e840: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x56e840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_56e844:
    // 0x56e844: 0xa0820118  sb          $v0, 0x118($a0)
    ctx->pc = 0x56e844u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 280), (uint8_t)GPR_U32(ctx, 2));
    // 0x56e848: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56e848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56e84c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x56e84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x56e850: 0x90430118  lbu         $v1, 0x118($v0)
    ctx->pc = 0x56e850u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 280)));
    // 0x56e854: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x56E854u;
    {
        const bool branch_taken_0x56e854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E854u;
        // 0x56e858: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e854) {
            ctx->pc = 0x56E88Cu;
            goto label_56e88c;
        }
    }
    ctx->pc = 0x56E85Cu;
    // 0x56e85c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56e85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e860: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x56E860u;
    SET_GPR_U32(ctx, 31, 0x56E868u);
    ctx->pc = 0x56E864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E860u;
    // 0x56e864: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x56E860u, 0x56E868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E868u;
label_56e868:
    // 0x56e868: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x56E868u;
    {
        const bool branch_taken_0x56e868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E868u;
        // 0x56e86c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e868) {
            ctx->pc = 0x56E88Cu;
            goto label_56e88c;
        }
    }
    ctx->pc = 0x56E870u;
label_56e870:
    // 0x56e870: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x56e870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x56e874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56e874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e878: 0xa0400118  sb          $zero, 0x118($v0)
    ctx->pc = 0x56e878u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 280), (uint8_t)GPR_U32(ctx, 0));
    // 0x56e87c: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x56E87Cu;
    SET_GPR_U32(ctx, 31, 0x56E884u);
    ctx->pc = 0x56E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E87Cu;
    // 0x56e880: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x56E87Cu, 0x56E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E884u;
label_56e884:
    // 0x56e884: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x56e884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56e888: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x56e888u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
label_56e88c:
    // 0x56e88c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56E88Cu;
    {
        const bool branch_taken_0x56e88c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E88Cu;
        // 0x56e890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e88c) {
            ctx->pc = 0x56E89Cu;
            goto label_56e89c;
        }
    }
    ctx->pc = 0x56E894u;
    // 0x56e894: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x56e894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x56e898: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x56e898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_56e89c:
    // 0x56e89c: 0x14400159  bnez        $v0, . + 4 + (0x159 << 2)
    ctx->pc = 0x56E89Cu;
    {
        const bool branch_taken_0x56e89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E89Cu;
        // 0x56e8a0: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e89c) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E8A4u;
    // 0x56e8a4: 0xc16348c  jal         func_58D230
    ctx->pc = 0x56E8A4u;
    SET_GPR_U32(ctx, 31, 0x56E8ACu);
    ctx->pc = 0x56E8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E8A4u;
    // 0x56e8a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x56E8A4u, 0x56E8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E8ACu;
label_56e8ac:
    // 0x56e8ac: 0x10000155  b           . + 4 + (0x155 << 2)
    ctx->pc = 0x56E8ACu;
    {
        const bool branch_taken_0x56e8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E8ACu;
        // 0x56e8b0: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e8ac) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E8B4u;
label_56e8b4:
    // 0x56e8b4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56E8B4u;
    SET_GPR_U32(ctx, 31, 0x56E8BCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56E8B4u, 0x56E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E8BCu;
label_56e8bc:
    // 0x56e8bc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x56e8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56e8c0: 0x10430038  beq         $v0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x56E8C0u;
    {
        const bool branch_taken_0x56e8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x56e8c0) {
            ctx->pc = 0x56E9A4u;
            goto label_56e9a4;
        }
    }
    ctx->pc = 0x56E8C8u;
    // 0x56e8c8: 0x12400036  beqz        $s2, . + 4 + (0x36 << 2)
    ctx->pc = 0x56E8C8u;
    {
        const bool branch_taken_0x56e8c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x56e8c8) {
            ctx->pc = 0x56E9A4u;
            goto label_56e9a4;
        }
    }
    ctx->pc = 0x56E8D0u;
    // 0x56e8d0: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56e8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56e8d4: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56e8d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56e8d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56e8d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56e8dc: 0x0  nop
    ctx->pc = 0x56e8dcu;
    // NOP
    // 0x56e8e0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56e8e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56e8e4: 0x0  nop
    ctx->pc = 0x56e8e4u;
    // NOP
    // 0x56e8e8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x56E8E8u;
    {
        const bool branch_taken_0x56e8e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56e8e8) {
            ctx->pc = 0x56E910u;
            goto label_56e910;
        }
    }
    ctx->pc = 0x56E8F0u;
    // 0x56e8f0: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56e8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56e8f4: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56e8f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56e8f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56e8f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56e8fc: 0x0  nop
    ctx->pc = 0x56e8fcu;
    // NOP
    // 0x56e900: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56e900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56e904: 0x0  nop
    ctx->pc = 0x56e904u;
    // NOP
    // 0x56e908: 0x4500013e  bc1f        . + 4 + (0x13E << 2)
    ctx->pc = 0x56E908u;
    {
        const bool branch_taken_0x56e908 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56E90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E908u;
        // 0x56e90c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e908) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E910u;
label_56e910:
    // 0x56e910: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56e910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56e914: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56e914u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56e918: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56e918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56e91c: 0x0  nop
    ctx->pc = 0x56e91cu;
    // NOP
    // 0x56e920: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56e920u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56e924: 0x0  nop
    ctx->pc = 0x56e924u;
    // NOP
    // 0x56e928: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x56E928u;
    {
        const bool branch_taken_0x56e928 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E928u;
        // 0x56e92c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e928) {
            ctx->pc = 0x56E934u;
            goto label_56e934;
        }
    }
    ctx->pc = 0x56E930u;
    // 0x56e930: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x56e930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56e934:
    // 0x56e934: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x56E934u;
    SET_GPR_U32(ctx, 31, 0x56E93Cu);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x56E934u, 0x56E93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E93Cu;
label_56e93c:
    // 0x56e93c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x56E93Cu;
    SET_GPR_U32(ctx, 31, 0x56E944u);
    ctx->pc = 0x56E940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E93Cu;
    // 0x56e940: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x56E93Cu, 0x56E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E944u;
label_56e944:
    // 0x56e944: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x56e944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    // 0x56e948: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x56e948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x56e94c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56E94Cu;
    {
        const bool branch_taken_0x56e94c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x56E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E94Cu;
        // 0x56e950: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e94c) {
            ctx->pc = 0x56E974u;
            goto label_56e974;
        }
    }
    ctx->pc = 0x56E954u;
    // 0x56e954: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x56e954u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x56e958: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56E958u;
    {
        const bool branch_taken_0x56e958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56e958) {
            ctx->pc = 0x56E974u;
            goto label_56e974;
        }
    }
    ctx->pc = 0x56E960u;
    // 0x56e960: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x56E960u;
    SET_GPR_U32(ctx, 31, 0x56E968u);
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x56E960u, 0x56E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E968u;
label_56e968:
    // 0x56e968: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x56e968u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x56e96c: 0x14600125  bnez        $v1, . + 4 + (0x125 << 2)
    ctx->pc = 0x56E96Cu;
    {
        const bool branch_taken_0x56e96c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E96Cu;
        // 0x56e970: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e96c) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E974u;
label_56e974:
    // 0x56e974: 0x1635006c  bne         $s1, $s5, . + 4 + (0x6C << 2)
    ctx->pc = 0x56E974u;
    {
        const bool branch_taken_0x56e974 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x56E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E974u;
        // 0x56e978: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e974) {
            ctx->pc = 0x56EB28u;
            goto label_56eb28;
        }
    }
    ctx->pc = 0x56E97Cu;
    // 0x56e97c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x56E97Cu;
    SET_GPR_U32(ctx, 31, 0x56E984u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x56E97Cu, 0x56E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E984u;
label_56e984:
    // 0x56e984: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x56E984u;
    {
        const bool branch_taken_0x56e984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E984u;
        // 0x56e988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e984) {
            ctx->pc = 0x56EAECu;
            goto label_56eaec;
        }
    }
    ctx->pc = 0x56E98Cu;
    // 0x56e98c: 0xc167250  jal         func_59C940
    ctx->pc = 0x56E98Cu;
    SET_GPR_U32(ctx, 31, 0x56E994u);
    ctx->pc = 0x56E990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E98Cu;
    // 0x56e990: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x56E98Cu, 0x56E994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E994u;
label_56e994:
    // 0x56e994: 0xc184f7e  jal         func_613DF8
    ctx->pc = 0x56E994u;
    SET_GPR_U32(ctx, 31, 0x56E99Cu);
    ctx->pc = 0x56E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E994u;
    // 0x56e998: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613DF8u, 0x56E994u, 0x56E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E99Cu;
label_56e99c:
    // 0x56e99c: 0x10000119  b           . + 4 + (0x119 << 2)
    ctx->pc = 0x56E99Cu;
    {
        const bool branch_taken_0x56e99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E99Cu;
        // 0x56e9a0: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e99c) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E9A4u;
label_56e9a4:
    // 0x56e9a4: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56e9a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56e9a8: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56e9a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56e9ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56e9acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56e9b0: 0x0  nop
    ctx->pc = 0x56e9b0u;
    // NOP
    // 0x56e9b4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56e9b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56e9b8: 0x0  nop
    ctx->pc = 0x56e9b8u;
    // NOP
    // 0x56e9bc: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x56E9BCu;
    {
        const bool branch_taken_0x56e9bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56e9bc) {
            ctx->pc = 0x56E9E4u;
            goto label_56e9e4;
        }
    }
    ctx->pc = 0x56E9C4u;
    // 0x56e9c4: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56e9c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56e9c8: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56e9c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56e9cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56e9ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56e9d0: 0x0  nop
    ctx->pc = 0x56e9d0u;
    // NOP
    // 0x56e9d4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56e9d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56e9d8: 0x0  nop
    ctx->pc = 0x56e9d8u;
    // NOP
    // 0x56e9dc: 0x45000109  bc1f        . + 4 + (0x109 << 2)
    ctx->pc = 0x56E9DCu;
    {
        const bool branch_taken_0x56e9dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E9DCu;
        // 0x56e9e0: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e9dc) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56E9E4u;
label_56e9e4:
    // 0x56e9e4: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56e9e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56e9e8: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56e9e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56e9ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56e9ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56e9f0: 0x0  nop
    ctx->pc = 0x56e9f0u;
    // NOP
    // 0x56e9f4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56e9f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56e9f8: 0x0  nop
    ctx->pc = 0x56e9f8u;
    // NOP
    // 0x56e9fc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x56E9FCu;
    {
        const bool branch_taken_0x56e9fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56EA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E9FCu;
        // 0x56ea00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e9fc) {
            ctx->pc = 0x56EA14u;
            goto label_56ea14;
        }
    }
    ctx->pc = 0x56EA04u;
    // 0x56ea04: 0xc15b930  jal         func_56E4C0
    ctx->pc = 0x56EA04u;
    SET_GPR_U32(ctx, 31, 0x56EA0Cu);
    ctx->pc = 0x56EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EA04u;
    // 0x56ea08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E4C0u, 0x56EA04u, 0x56EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EA0Cu;
label_56ea0c:
    // 0x56ea0c: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x56EA0Cu;
    {
        const bool branch_taken_0x56ea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EA0Cu;
        // 0x56ea10: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ea0c) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EA14u;
label_56ea14:
    // 0x56ea14: 0xc15b930  jal         func_56E4C0
    ctx->pc = 0x56EA14u;
    SET_GPR_U32(ctx, 31, 0x56EA1Cu);
    ctx->pc = 0x56EA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EA14u;
    // 0x56ea18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E4C0u, 0x56EA14u, 0x56EA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EA1Cu;
label_56ea1c:
    // 0x56ea1c: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x56EA1Cu;
    {
        const bool branch_taken_0x56ea1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EA1Cu;
        // 0x56ea20: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ea1c) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EA24u;
label_56ea24:
    // 0x56ea24: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x56EA24u;
    SET_GPR_U32(ctx, 31, 0x56EA2Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x56EA24u, 0x56EA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EA2Cu;
label_56ea2c:
    // 0x56ea2c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x56ea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56ea30: 0x10430041  beq         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x56EA30u;
    {
        const bool branch_taken_0x56ea30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x56ea30) {
            ctx->pc = 0x56EB38u;
            goto label_56eb38;
        }
    }
    ctx->pc = 0x56EA38u;
    // 0x56ea38: 0x1240003f  beqz        $s2, . + 4 + (0x3F << 2)
    ctx->pc = 0x56EA38u;
    {
        const bool branch_taken_0x56ea38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x56ea38) {
            ctx->pc = 0x56EB38u;
            goto label_56eb38;
        }
    }
    ctx->pc = 0x56EA40u;
    // 0x56ea40: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56ea40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56ea44: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56ea44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56ea48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56ea48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ea4c: 0x0  nop
    ctx->pc = 0x56ea4cu;
    // NOP
    // 0x56ea50: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56ea50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ea54: 0x0  nop
    ctx->pc = 0x56ea54u;
    // NOP
    // 0x56ea58: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x56EA58u;
    {
        const bool branch_taken_0x56ea58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ea58) {
            ctx->pc = 0x56EA80u;
            goto label_56ea80;
        }
    }
    ctx->pc = 0x56EA60u;
    // 0x56ea60: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56ea60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56ea64: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56ea64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56ea68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56ea68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ea6c: 0x0  nop
    ctx->pc = 0x56ea6cu;
    // NOP
    // 0x56ea70: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56ea70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ea74: 0x0  nop
    ctx->pc = 0x56ea74u;
    // NOP
    // 0x56ea78: 0x450000e2  bc1f        . + 4 + (0xE2 << 2)
    ctx->pc = 0x56EA78u;
    {
        const bool branch_taken_0x56ea78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EA78u;
        // 0x56ea7c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ea78) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EA80u;
label_56ea80:
    // 0x56ea80: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56ea80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56ea84: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56ea84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56ea88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56ea88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ea8c: 0x0  nop
    ctx->pc = 0x56ea8cu;
    // NOP
    // 0x56ea90: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56ea90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ea94: 0x0  nop
    ctx->pc = 0x56ea94u;
    // NOP
    // 0x56ea98: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x56EA98u;
    {
        const bool branch_taken_0x56ea98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EA98u;
        // 0x56ea9c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ea98) {
            ctx->pc = 0x56EAA4u;
            goto label_56eaa4;
        }
    }
    ctx->pc = 0x56EAA0u;
    // 0x56eaa0: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x56eaa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_56eaa4:
    // 0x56eaa4: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x56EAA4u;
    SET_GPR_U32(ctx, 31, 0x56EAACu);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x56EAA4u, 0x56EAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EAACu;
label_56eaac:
    // 0x56eaac: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x56EAACu;
    SET_GPR_U32(ctx, 31, 0x56EAB4u);
    ctx->pc = 0x56EAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EAACu;
    // 0x56eab0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x56EAACu, 0x56EAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EAB4u;
label_56eab4:
    // 0x56eab4: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x56eab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    // 0x56eab8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x56eab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x56eabc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56EABCu;
    {
        const bool branch_taken_0x56eabc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x56EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EABCu;
        // 0x56eac0: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eabc) {
            ctx->pc = 0x56EAE4u;
            goto label_56eae4;
        }
    }
    ctx->pc = 0x56EAC4u;
    // 0x56eac4: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x56eac4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x56eac8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56EAC8u;
    {
        const bool branch_taken_0x56eac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56eac8) {
            ctx->pc = 0x56EAE4u;
            goto label_56eae4;
        }
    }
    ctx->pc = 0x56EAD0u;
    // 0x56ead0: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x56EAD0u;
    SET_GPR_U32(ctx, 31, 0x56EAD8u);
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x56EAD0u, 0x56EAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EAD8u;
label_56ead8:
    // 0x56ead8: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x56ead8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x56eadc: 0x146000c9  bnez        $v1, . + 4 + (0xC9 << 2)
    ctx->pc = 0x56EADCu;
    {
        const bool branch_taken_0x56eadc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EADCu;
        // 0x56eae0: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eadc) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EAE4u;
label_56eae4:
    // 0x56eae4: 0x16350010  bne         $s1, $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x56EAE4u;
    {
        const bool branch_taken_0x56eae4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x56EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EAE4u;
        // 0x56eae8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eae4) {
            ctx->pc = 0x56EB28u;
            goto label_56eb28;
        }
    }
    ctx->pc = 0x56EAECu;
label_56eaec:
    // 0x56eaec: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x56EAECu;
    SET_GPR_U32(ctx, 31, 0x56EAF4u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x56EAECu, 0x56EAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EAF4u;
label_56eaf4:
    // 0x56eaf4: 0x104000c3  beqz        $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x56EAF4u;
    {
        const bool branch_taken_0x56eaf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EAF4u;
        // 0x56eaf8: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eaf4) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EAFCu;
    // 0x56eafc: 0xc154cd2  jal         func_553348
    ctx->pc = 0x56EAFCu;
    SET_GPR_U32(ctx, 31, 0x56EB04u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x56EAFCu, 0x56EB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EB04u;
label_56eb04:
    // 0x56eb04: 0x144000bf  bnez        $v0, . + 4 + (0xBF << 2)
    ctx->pc = 0x56EB04u;
    {
        const bool branch_taken_0x56eb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EB04u;
        // 0x56eb08: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eb04) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EB0Cu;
    // 0x56eb0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56eb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56eb10: 0xc167250  jal         func_59C940
    ctx->pc = 0x56EB10u;
    SET_GPR_U32(ctx, 31, 0x56EB18u);
    ctx->pc = 0x56EB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EB10u;
    // 0x56eb14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x56EB10u, 0x56EB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EB18u;
label_56eb18:
    // 0x56eb18: 0xc184f7e  jal         func_613DF8
    ctx->pc = 0x56EB18u;
    SET_GPR_U32(ctx, 31, 0x56EB20u);
    ctx->pc = 0x56EB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EB18u;
    // 0x56eb1c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613DF8u, 0x56EB18u, 0x56EB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EB20u;
label_56eb20:
    // 0x56eb20: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x56EB20u;
    {
        const bool branch_taken_0x56eb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EB20u;
        // 0x56eb24: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eb20) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EB28u;
label_56eb28:
    // 0x56eb28: 0xc167250  jal         func_59C940
    ctx->pc = 0x56EB28u;
    SET_GPR_U32(ctx, 31, 0x56EB30u);
    ctx->pc = 0x56EB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EB28u;
    // 0x56eb2c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x56EB28u, 0x56EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EB30u;
label_56eb30:
    // 0x56eb30: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x56EB30u;
    {
        const bool branch_taken_0x56eb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EB30u;
        // 0x56eb34: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eb30) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EB38u;
label_56eb38:
    // 0x56eb38: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56eb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56eb3c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56eb3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56eb40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56eb40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56eb44: 0x0  nop
    ctx->pc = 0x56eb44u;
    // NOP
    // 0x56eb48: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56eb48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56eb4c: 0x0  nop
    ctx->pc = 0x56eb4cu;
    // NOP
    // 0x56eb50: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x56EB50u;
    {
        const bool branch_taken_0x56eb50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56eb50) {
            ctx->pc = 0x56EB78u;
            goto label_56eb78;
        }
    }
    ctx->pc = 0x56EB58u;
    // 0x56eb58: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56eb58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56eb5c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56eb5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56eb60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56eb60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56eb64: 0x0  nop
    ctx->pc = 0x56eb64u;
    // NOP
    // 0x56eb68: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56eb68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56eb6c: 0x0  nop
    ctx->pc = 0x56eb6cu;
    // NOP
    // 0x56eb70: 0x450000a4  bc1f        . + 4 + (0xA4 << 2)
    ctx->pc = 0x56EB70u;
    {
        const bool branch_taken_0x56eb70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EB70u;
        // 0x56eb74: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eb70) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EB78u;
label_56eb78:
    // 0x56eb78: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56eb78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56eb7c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56eb7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56eb80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56eb80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56eb84: 0x0  nop
    ctx->pc = 0x56eb84u;
    // NOP
    // 0x56eb88: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56eb88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56eb8c: 0x0  nop
    ctx->pc = 0x56eb8cu;
    // NOP
    // 0x56eb90: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x56EB90u;
    {
        const bool branch_taken_0x56eb90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EB90u;
        // 0x56eb94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eb90) {
            ctx->pc = 0x56EBA8u;
            goto label_56eba8;
        }
    }
    ctx->pc = 0x56EB98u;
    // 0x56eb98: 0xc15b930  jal         func_56E4C0
    ctx->pc = 0x56EB98u;
    SET_GPR_U32(ctx, 31, 0x56EBA0u);
    ctx->pc = 0x56EB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EB98u;
    // 0x56eb9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E4C0u, 0x56EB98u, 0x56EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EBA0u;
label_56eba0:
    // 0x56eba0: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x56EBA0u;
    {
        const bool branch_taken_0x56eba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EBA0u;
        // 0x56eba4: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eba0) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EBA8u;
label_56eba8:
    // 0x56eba8: 0xc15b930  jal         func_56E4C0
    ctx->pc = 0x56EBA8u;
    SET_GPR_U32(ctx, 31, 0x56EBB0u);
    ctx->pc = 0x56EBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EBA8u;
    // 0x56ebac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E4C0u, 0x56EBA8u, 0x56EBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EBB0u;
label_56ebb0:
    // 0x56ebb0: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x56EBB0u;
    {
        const bool branch_taken_0x56ebb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EBB0u;
        // 0x56ebb4: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ebb0) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EBB8u;
label_56ebb8:
    // 0x56ebb8: 0x12800090  beqz        $s4, . + 4 + (0x90 << 2)
    ctx->pc = 0x56EBB8u;
    {
        const bool branch_taken_0x56ebb8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EBB8u;
        // 0x56ebbc: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ebb8) {
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56EBC0u;
    // 0x56ebc0: 0x8f8591b4  lw          $a1, -0x6E4C($gp)
    ctx->pc = 0x56ebc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56ebc4: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x56ebc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x56ebc8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x56ebc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x56ebcc: 0x9062011c  lbu         $v0, 0x11C($v1)
    ctx->pc = 0x56ebccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 284)));
    // 0x56ebd0: 0x5440008c  bnel        $v0, $zero, . + 4 + (0x8C << 2)
    ctx->pc = 0x56EBD0u;
    {
        const bool branch_taken_0x56ebd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56ebd0) {
            ctx->pc = 0x56EBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EBD0u;
            // 0x56ebd4: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EBD8u;
    // 0x56ebd8: 0x9062011d  lbu         $v0, 0x11D($v1)
    ctx->pc = 0x56ebd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 285)));
    // 0x56ebdc: 0x54400089  bnel        $v0, $zero, . + 4 + (0x89 << 2)
    ctx->pc = 0x56EBDCu;
    {
        const bool branch_taken_0x56ebdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56ebdc) {
            ctx->pc = 0x56EBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EBDCu;
            // 0x56ebe0: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EBE4u;
    // 0x56ebe4: 0x56350087  bnel        $s1, $s5, . + 4 + (0x87 << 2)
    ctx->pc = 0x56EBE4u;
    {
        const bool branch_taken_0x56ebe4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x56ebe4) {
            ctx->pc = 0x56EBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EBE4u;
            // 0x56ebe8: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EBECu;
    // 0x56ebec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56ebecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ebf0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x56ebf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ebf4: 0x4600a047  neg.s       $f1, $f20
    ctx->pc = 0x56ebf4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[20]);
    // 0x56ebf8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56ebf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56ebfc: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56ebfcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ec00: 0x0  nop
    ctx->pc = 0x56ec00u;
    // NOP
    // 0x56ec04: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x56EC04u;
    {
        const bool branch_taken_0x56ec04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EC04u;
        // 0x56ec08: 0xe4410110  swc1        $f1, 0x110($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ec04) {
            ctx->pc = 0x56EC10u;
            goto label_56ec10;
        }
    }
    ctx->pc = 0x56EC0Cu;
    // 0x56ec0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56ec0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56ec10:
    // 0x56ec10: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x56EC10u;
    {
        const bool branch_taken_0x56ec10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EC10u;
        // 0x56ec14: 0xa064011b  sb          $a0, 0x11B($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 283), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ec10) {
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56EC18u;
label_56ec18:
    // 0x56ec18: 0x12800078  beqz        $s4, . + 4 + (0x78 << 2)
    ctx->pc = 0x56EC18u;
    {
        const bool branch_taken_0x56ec18 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EC18u;
        // 0x56ec1c: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ec18) {
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56EC20u;
    // 0x56ec20: 0x8f8591b4  lw          $a1, -0x6E4C($gp)
    ctx->pc = 0x56ec20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56ec24: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x56ec24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x56ec28: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x56ec28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x56ec2c: 0x9062011b  lbu         $v0, 0x11B($v1)
    ctx->pc = 0x56ec2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 283)));
    // 0x56ec30: 0x54400074  bnel        $v0, $zero, . + 4 + (0x74 << 2)
    ctx->pc = 0x56EC30u;
    {
        const bool branch_taken_0x56ec30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56ec30) {
            ctx->pc = 0x56EC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EC30u;
            // 0x56ec34: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EC38u;
    // 0x56ec38: 0x9062011d  lbu         $v0, 0x11D($v1)
    ctx->pc = 0x56ec38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 285)));
    // 0x56ec3c: 0x54400071  bnel        $v0, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x56EC3Cu;
    {
        const bool branch_taken_0x56ec3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56ec3c) {
            ctx->pc = 0x56EC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EC3Cu;
            // 0x56ec40: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EC44u;
    // 0x56ec44: 0x5635006f  bnel        $s1, $s5, . + 4 + (0x6F << 2)
    ctx->pc = 0x56EC44u;
    {
        const bool branch_taken_0x56ec44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x56ec44) {
            ctx->pc = 0x56EC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EC44u;
            // 0x56ec48: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EC4Cu;
    // 0x56ec4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56ec4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ec50: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x56ec50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ec54: 0xe4540110  swc1        $f20, 0x110($v0)
    ctx->pc = 0x56ec54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 272), bits); }
    // 0x56ec58: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56ec58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ec5c: 0x0  nop
    ctx->pc = 0x56ec5cu;
    // NOP
    // 0x56ec60: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x56EC60u;
    {
        const bool branch_taken_0x56ec60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EC60u;
        // 0x56ec64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ec60) {
            ctx->pc = 0x56EC6Cu;
            goto label_56ec6c;
        }
    }
    ctx->pc = 0x56EC68u;
    // 0x56ec68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x56ec68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56ec6c:
    // 0x56ec6c: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x56EC6Cu;
    {
        const bool branch_taken_0x56ec6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EC6Cu;
        // 0x56ec70: 0xa062011c  sb          $v0, 0x11C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 284), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ec6c) {
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56EC74u;
label_56ec74:
    // 0x56ec74: 0x12800061  beqz        $s4, . + 4 + (0x61 << 2)
    ctx->pc = 0x56EC74u;
    {
        const bool branch_taken_0x56ec74 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EC74u;
        // 0x56ec78: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ec74) {
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56EC7Cu;
    // 0x56ec7c: 0x8f8591b4  lw          $a1, -0x6E4C($gp)
    ctx->pc = 0x56ec7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56ec80: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x56ec80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x56ec84: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x56ec84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x56ec88: 0x9062011b  lbu         $v0, 0x11B($v1)
    ctx->pc = 0x56ec88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 283)));
    // 0x56ec8c: 0x5440005d  bnel        $v0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x56EC8Cu;
    {
        const bool branch_taken_0x56ec8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56ec8c) {
            ctx->pc = 0x56EC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EC8Cu;
            // 0x56ec90: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EC94u;
    // 0x56ec94: 0x9062011c  lbu         $v0, 0x11C($v1)
    ctx->pc = 0x56ec94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 284)));
    // 0x56ec98: 0x5440005a  bnel        $v0, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x56EC98u;
    {
        const bool branch_taken_0x56ec98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56ec98) {
            ctx->pc = 0x56EC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EC98u;
            // 0x56ec9c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56ECA0u;
    // 0x56eca0: 0x56350058  bnel        $s1, $s5, . + 4 + (0x58 << 2)
    ctx->pc = 0x56ECA0u;
    {
        const bool branch_taken_0x56eca0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x56eca0) {
            ctx->pc = 0x56ECA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56ECA0u;
            // 0x56eca4: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56ECA8u;
    // 0x56eca8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56eca8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ecac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x56ecacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ecb0: 0xe4540110  swc1        $f20, 0x110($v0)
    ctx->pc = 0x56ecb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 272), bits); }
    // 0x56ecb4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56ecb4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ecb8: 0x0  nop
    ctx->pc = 0x56ecb8u;
    // NOP
    // 0x56ecbc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x56ECBCu;
    {
        const bool branch_taken_0x56ecbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ECBCu;
        // 0x56ecc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ecbc) {
            ctx->pc = 0x56ECC8u;
            goto label_56ecc8;
        }
    }
    ctx->pc = 0x56ECC4u;
    // 0x56ecc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x56ecc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56ecc8:
    // 0x56ecc8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x56ECC8u;
    {
        const bool branch_taken_0x56ecc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ECC8u;
        // 0x56eccc: 0xa062011d  sb          $v0, 0x11D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 285), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ecc8) {
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56ECD0u;
label_56ecd0:
    // 0x56ecd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56ecd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ecd4: 0x0  nop
    ctx->pc = 0x56ecd4u;
    // NOP
    // 0x56ecd8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56ecd8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ecdc: 0x0  nop
    ctx->pc = 0x56ecdcu;
    // NOP
    // 0x56ece0: 0x45020046  bc1fl       . + 4 + (0x46 << 2)
    ctx->pc = 0x56ECE0u;
    {
        const bool branch_taken_0x56ece0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ece0) {
            ctx->pc = 0x56ECE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56ECE0u;
            // 0x56ece4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56ECE8u;
    // 0x56ece8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x56ECE8u;
    {
        const bool branch_taken_0x56ece8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ECE8u;
        // 0x56ecec: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ece8) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56ECF0u;
label_56ecf0:
    // 0x56ecf0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56ecf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ecf4: 0x0  nop
    ctx->pc = 0x56ecf4u;
    // NOP
    // 0x56ecf8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56ecf8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ecfc: 0x0  nop
    ctx->pc = 0x56ecfcu;
    // NOP
    // 0x56ed00: 0x4502003e  bc1fl       . + 4 + (0x3E << 2)
    ctx->pc = 0x56ED00u;
    {
        const bool branch_taken_0x56ed00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ed00) {
            ctx->pc = 0x56ED04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56ED00u;
            // 0x56ed04: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56ED08u;
    // 0x56ed08: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x56ED08u;
    {
        const bool branch_taken_0x56ed08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ED08u;
        // 0x56ed0c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ed08) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56ED10u;
label_56ed10:
    // 0x56ed10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56ed10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ed14: 0x0  nop
    ctx->pc = 0x56ed14u;
    // NOP
    // 0x56ed18: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56ed18u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ed1c: 0x0  nop
    ctx->pc = 0x56ed1cu;
    // NOP
    // 0x56ed20: 0x45020036  bc1fl       . + 4 + (0x36 << 2)
    ctx->pc = 0x56ED20u;
    {
        const bool branch_taken_0x56ed20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ed20) {
            ctx->pc = 0x56ED24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56ED20u;
            // 0x56ed24: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56ED28u;
    // 0x56ed28: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x56ED28u;
    {
        const bool branch_taken_0x56ed28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ED28u;
        // 0x56ed2c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ed28) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56ED30u;
label_56ed30:
    // 0x56ed30: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56ed30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ed34: 0x0  nop
    ctx->pc = 0x56ed34u;
    // NOP
    // 0x56ed38: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56ed38u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ed3c: 0x0  nop
    ctx->pc = 0x56ed3cu;
    // NOP
    // 0x56ed40: 0x4502002e  bc1fl       . + 4 + (0x2E << 2)
    ctx->pc = 0x56ED40u;
    {
        const bool branch_taken_0x56ed40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ed40) {
            ctx->pc = 0x56ED44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56ED40u;
            // 0x56ed44: 0x24160003  addiu       $s6, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56ED48u;
    // 0x56ed48: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x56ED48u;
    {
        const bool branch_taken_0x56ed48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ED48u;
        // 0x56ed4c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ed48) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56ED50u;
label_56ed50:
    // 0x56ed50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56ed50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ed54: 0x0  nop
    ctx->pc = 0x56ed54u;
    // NOP
    // 0x56ed58: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56ed58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ed5c: 0x0  nop
    ctx->pc = 0x56ed5cu;
    // NOP
    // 0x56ed60: 0x45020026  bc1fl       . + 4 + (0x26 << 2)
    ctx->pc = 0x56ED60u;
    {
        const bool branch_taken_0x56ed60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ed60) {
            ctx->pc = 0x56ED64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56ED60u;
            // 0x56ed64: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56ED68u;
    // 0x56ed68: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x56ED68u;
    {
        const bool branch_taken_0x56ed68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56ED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ED68u;
        // 0x56ed6c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ed68) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56ED70u;
label_56ed70:
    // 0x56ed70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56ed70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ed74: 0x0  nop
    ctx->pc = 0x56ed74u;
    // NOP
    // 0x56ed78: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56ed78u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ed7c: 0x0  nop
    ctx->pc = 0x56ed7cu;
    // NOP
    // 0x56ed80: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    ctx->pc = 0x56ED80u;
    {
        const bool branch_taken_0x56ed80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ed80) {
            ctx->pc = 0x56ED84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56ED80u;
            // 0x56ed84: 0x24160005  addiu       $s6, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EDFCu;
            goto label_56edfc;
        }
    }
    ctx->pc = 0x56ED88u;
    // 0x56ed88: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x56ED88u;
    {
        const bool branch_taken_0x56ed88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56ED88u;
        // 0x56ed8c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ed88) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56ED90u;
label_56ed90:
    // 0x56ed90: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56ed90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56ed94: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56ed94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56ed98: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x56ed98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56ed9c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x56ed9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56eda0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56eda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56eda4: 0x8c640104  lw          $a0, 0x104($v1)
    ctx->pc = 0x56eda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x56eda8: 0x14850016  bne         $a0, $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x56EDA8u;
    {
        const bool branch_taken_0x56eda8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x56EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EDA8u;
        // 0x56edac: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eda8) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EDB0u;
    // 0x56edb0: 0x56370015  bnel        $s1, $s7, . + 4 + (0x15 << 2)
    ctx->pc = 0x56EDB0u;
    {
        const bool branch_taken_0x56edb0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 23));
        if (branch_taken_0x56edb0) {
            ctx->pc = 0x56EDB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EDB0u;
            // 0x56edb4: 0x90620024  lbu         $v0, 0x24($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE08u;
            goto label_56ee08;
        }
    }
    ctx->pc = 0x56EDB8u;
    // 0x56edb8: 0xc1548a6  jal         func_552298
    ctx->pc = 0x56EDB8u;
    SET_GPR_U32(ctx, 31, 0x56EDC0u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x56EDB8u, 0x56EDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EDC0u;
label_56edc0:
    // 0x56edc0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x56EDC0u;
    {
        const bool branch_taken_0x56edc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EDC0u;
        // 0x56edc4: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56edc0) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EDC8u;
    // 0x56edc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56edc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56edcc: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x56EDCCu;
    {
        const bool branch_taken_0x56edcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EDCCu;
        // 0x56edd0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56edcc) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EDD4u;
    // 0x56edd4: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56EDD4u;
    {
        const bool branch_taken_0x56edd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EDD4u;
        // 0x56edd8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56edd4) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EDDCu;
    // 0x56eddc: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56EDDCu;
    {
        const bool branch_taken_0x56eddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EDDCu;
        // 0x56ede0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eddc) {
            ctx->pc = 0x56EE04u;
            goto label_56ee04;
        }
    }
    ctx->pc = 0x56EDE4u;
    // 0x56ede4: 0x52020008  beql        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56EDE4u;
    {
        const bool branch_taken_0x56ede4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x56ede4) {
            ctx->pc = 0x56EDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EDE4u;
            // 0x56ede8: 0x90620024  lbu         $v0, 0x24($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE08u;
            goto label_56ee08;
        }
    }
    ctx->pc = 0x56EDECu;
    // 0x56edec: 0x52800006  beql        $s4, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x56EDECu;
    {
        const bool branch_taken_0x56edec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x56edec) {
            ctx->pc = 0x56EDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EDECu;
            // 0x56edf0: 0x90620024  lbu         $v0, 0x24($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EE08u;
            goto label_56ee08;
        }
    }
    ctx->pc = 0x56EDF4u;
    // 0x56edf4: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x56EDF4u;
    SET_GPR_U32(ctx, 31, 0x56EDFCu);
    ctx->pc = 0x56EDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EDF4u;
    // 0x56edf8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x56EDF4u, 0x56EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EDFCu;
label_56edfc:
    // 0x56edfc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56edfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56ee00: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56ee00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
label_56ee04:
    // 0x56ee04: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56ee04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
label_56ee08:
    // 0x56ee08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56EE08u;
    {
        const bool branch_taken_0x56ee08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56ee08) {
            ctx->pc = 0x56EE24u;
            goto label_56ee24;
        }
    }
    ctx->pc = 0x56EE10u;
    // 0x56ee10: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56ee10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56ee14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56EE14u;
    {
        const bool branch_taken_0x56ee14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EE14u;
        // 0x56ee18: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ee14) {
            ctx->pc = 0x56EE24u;
            goto label_56ee24;
        }
    }
    ctx->pc = 0x56EE1Cu;
    // 0x56ee1c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x56ee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x56ee20: 0x43b00b  movn        $s6, $v0, $v1
    ctx->pc = 0x56ee20u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
label_56ee24:
    // 0x56ee24: 0x16350052  bne         $s1, $s5, . + 4 + (0x52 << 2)
    ctx->pc = 0x56EE24u;
    {
        const bool branch_taken_0x56ee24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x56EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EE24u;
        // 0x56ee28: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ee24) {
            ctx->pc = 0x56EF70u;
            goto label_56ef70;
        }
    }
    ctx->pc = 0x56EE2Cu;
    // 0x56ee2c: 0x12c20050  beq         $s6, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x56EE2Cu;
    {
        const bool branch_taken_0x56ee2c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x56EE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EE2Cu;
        // 0x56ee30: 0x2ac20005  slti        $v0, $s6, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ee2c) {
            ctx->pc = 0x56EF70u;
            goto label_56ef70;
        }
    }
    ctx->pc = 0x56EE34u;
    // 0x56ee34: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x56EE34u;
    {
        const bool branch_taken_0x56ee34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EE34u;
        // 0x56ee38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ee34) {
            ctx->pc = 0x56EF3Cu;
            goto label_56ef3c;
        }
    }
    ctx->pc = 0x56EE3Cu;
    // 0x56ee3c: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x56ee3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x56ee40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x56ee40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ee44: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x56EE44u;
    SET_GPR_U32(ctx, 31, 0x56EE4Cu);
    ctx->pc = 0x56EE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EE44u;
    // 0x56ee48: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x56EE44u, 0x56EE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EE4Cu;
label_56ee4c:
    // 0x56ee4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56ee4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ee50: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56ee50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56ee54: 0x16020011  bne         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x56EE54u;
    {
        const bool branch_taken_0x56ee54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x56EE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EE54u;
        // 0x56ee58: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ee54) {
            ctx->pc = 0x56EE9Cu;
            goto label_56ee9c;
        }
    }
    ctx->pc = 0x56EE5Cu;
    // 0x56ee5c: 0xc154a1c  jal         func_552870
    ctx->pc = 0x56EE5Cu;
    SET_GPR_U32(ctx, 31, 0x56EE64u);
    ctx->pc = 0x56EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EE5Cu;
    // 0x56ee60: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552870u, 0x56EE5Cu, 0x56EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EE64u;
label_56ee64:
    // 0x56ee64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56ee64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ee68: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x56EE68u;
    SET_GPR_U32(ctx, 31, 0x56EE70u);
    ctx->pc = 0x56EE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EE68u;
    // 0x56ee6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x56EE68u, 0x56EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EE70u;
label_56ee70:
    // 0x56ee70: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56EE70u;
    {
        const bool branch_taken_0x56ee70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56ee70) {
            ctx->pc = 0x56EE94u;
            goto label_56ee94;
        }
    }
    ctx->pc = 0x56EE78u;
    // 0x56ee78: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x56EE78u;
    SET_GPR_U32(ctx, 31, 0x56EE80u);
    ctx->pc = 0x56EE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EE78u;
    // 0x56ee7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x56EE78u, 0x56EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EE80u;
label_56ee80:
    // 0x56ee80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x56ee80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ee84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56ee84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ee88: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x56EE88u;
    SET_GPR_U32(ctx, 31, 0x56EE90u);
    ctx->pc = 0x56EE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EE88u;
    // 0x56ee8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x56EE88u, 0x56EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EE90u;
label_56ee90:
    // 0x56ee90: 0x90500028  lbu         $s0, 0x28($v0)
    ctx->pc = 0x56ee90u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_56ee94:
    // 0x56ee94: 0x12120033  beq         $s0, $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x56EE94u;
    {
        const bool branch_taken_0x56ee94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x56EE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EE94u;
        // 0x56ee98: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ee94) {
            ctx->pc = 0x56EF64u;
            goto label_56ef64;
        }
    }
    ctx->pc = 0x56EE9Cu;
label_56ee9c:
    // 0x56ee9c: 0xc154a0a  jal         func_552828
    ctx->pc = 0x56EE9Cu;
    SET_GPR_U32(ctx, 31, 0x56EEA4u);
    ctx->pc = 0x552828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552828u, 0x56EE9Cu, 0x56EEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EEA4u;
label_56eea4:
    // 0x56eea4: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x56EEA4u;
    SET_GPR_U32(ctx, 31, 0x56EEACu);
    ctx->pc = 0x56EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EEA4u;
    // 0x56eea8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x56EEA4u, 0x56EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EEACu;
label_56eeac:
    // 0x56eeac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56eeacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56eeb0: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x56eeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x56eeb4: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x56EEB4u;
    SET_GPR_U32(ctx, 31, 0x56EEBCu);
    ctx->pc = 0x56EEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EEB4u;
    // 0x56eeb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x56EEB4u, 0x56EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EEBCu;
label_56eebc:
    // 0x56eebc: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56eebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56eec0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56eec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56eec4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x56eec4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56eec8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56eec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56eecc: 0x90640118  lbu         $a0, 0x118($v1)
    ctx->pc = 0x56eeccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 280)));
    // 0x56eed0: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x56EED0u;
    {
        const bool branch_taken_0x56eed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EED0u;
        // 0x56eed4: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eed0) {
            ctx->pc = 0x56EF5Cu;
            goto label_56ef5c;
        }
    }
    ctx->pc = 0x56EED8u;
    // 0x56eed8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x56eed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56eedc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56EEDCu;
    {
        const bool branch_taken_0x56eedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EEDCu;
        // 0x56eee0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56eedc) {
            ctx->pc = 0x56EEF0u;
            goto label_56eef0;
        }
    }
    ctx->pc = 0x56EEE4u;
    // 0x56eee4: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x56eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56eee8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x56eee8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56eeec: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x56eeecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_56eef0:
    // 0x56eef0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x56EEF0u;
    {
        const bool branch_taken_0x56eef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x56eef0) {
            ctx->pc = 0x56EF24u;
            goto label_56ef24;
        }
    }
    ctx->pc = 0x56EEF8u;
    // 0x56eef8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56EEF8u;
    SET_GPR_U32(ctx, 31, 0x56EF00u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56EEF8u, 0x56EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EF00u;
label_56ef00:
    // 0x56ef00: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x56EF00u;
    SET_GPR_U32(ctx, 31, 0x56EF08u);
    ctx->pc = 0x56EF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EF00u;
    // 0x56ef04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x56EF00u, 0x56EF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EF08u;
label_56ef08:
    // 0x56ef08: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x56ef08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x56ef0c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x56EF0Cu;
    {
        const bool branch_taken_0x56ef0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56ef0c) {
            ctx->pc = 0x56EF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EF0Cu;
            // 0x56ef10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EF24u;
            goto label_56ef24;
        }
    }
    ctx->pc = 0x56EF14u;
    // 0x56ef14: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56EF14u;
    SET_GPR_U32(ctx, 31, 0x56EF1Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56EF14u, 0x56EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EF1Cu;
label_56ef1c:
    // 0x56ef1c: 0x54510001  bnel        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x56EF1Cu;
    {
        const bool branch_taken_0x56ef1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x56ef1c) {
            ctx->pc = 0x56EF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EF1Cu;
            // 0x56ef20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56EF24u;
            goto label_56ef24;
        }
    }
    ctx->pc = 0x56EF24u;
label_56ef24:
    // 0x56ef24: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x56EF24u;
    {
        const bool branch_taken_0x56ef24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EF24u;
        // 0x56ef28: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ef24) {
            ctx->pc = 0x56EF64u;
            goto label_56ef64;
        }
    }
    ctx->pc = 0x56EF2Cu;
    // 0x56ef2c: 0xc1673d6  jal         func_59CF58
    ctx->pc = 0x56EF2Cu;
    SET_GPR_U32(ctx, 31, 0x56EF34u);
    ctx->pc = 0x59CF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CF58u, 0x56EF2Cu, 0x56EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EF34u;
label_56ef34:
    // 0x56ef34: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x56EF34u;
    {
        const bool branch_taken_0x56ef34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EF34u;
        // 0x56ef38: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ef34) {
            ctx->pc = 0x56EF64u;
            goto label_56ef64;
        }
    }
    ctx->pc = 0x56EF3Cu;
label_56ef3c:
    // 0x56ef3c: 0xc154a0a  jal         func_552828
    ctx->pc = 0x56EF3Cu;
    SET_GPR_U32(ctx, 31, 0x56EF44u);
    ctx->pc = 0x552828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552828u, 0x56EF3Cu, 0x56EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EF44u;
label_56ef44:
    // 0x56ef44: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x56EF44u;
    SET_GPR_U32(ctx, 31, 0x56EF4Cu);
    ctx->pc = 0x56EF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EF44u;
    // 0x56ef48: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x56EF44u, 0x56EF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EF4Cu;
label_56ef4c:
    // 0x56ef4c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56ef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56ef50: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x56ef50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x56ef54: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x56EF54u;
    SET_GPR_U32(ctx, 31, 0x56EF5Cu);
    ctx->pc = 0x56EF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EF54u;
    // 0x56ef58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x56EF54u, 0x56EF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EF5Cu;
label_56ef5c:
    // 0x56ef5c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56ef5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56ef60: 0x8c637574  lw          $v1, 0x7574($v1)
    ctx->pc = 0x56ef60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x907574u));
label_56ef64:
    // 0x56ef64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56ef64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56ef68: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x56EF68u;
    {
        const bool branch_taken_0x56ef68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EF68u;
        // 0x56ef6c: 0xa0620036  sb          $v0, 0x36($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 54), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ef68) {
            ctx->pc = 0x56F0E8u;
            goto label_56f0e8;
        }
    }
    ctx->pc = 0x56EF70u;
label_56ef70:
    // 0x56ef70: 0x1637005e  bne         $s1, $s7, . + 4 + (0x5E << 2)
    ctx->pc = 0x56EF70u;
    {
        const bool branch_taken_0x56ef70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 23));
        ctx->pc = 0x56EF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EF70u;
        // 0x56ef74: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ef70) {
            ctx->pc = 0x56F0ECu;
            goto label_56f0ec;
        }
    }
    ctx->pc = 0x56EF78u;
    // 0x56ef78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x56ef78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x56ef7c: 0x12c2005b  beq         $s6, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x56EF7Cu;
    {
        const bool branch_taken_0x56ef7c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x56EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EF7Cu;
        // 0x56ef80: 0x2ac20005  slti        $v0, $s6, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ef7c) {
            ctx->pc = 0x56F0ECu;
            goto label_56f0ec;
        }
    }
    ctx->pc = 0x56EF84u;
    // 0x56ef84: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x56EF84u;
    {
        const bool branch_taken_0x56ef84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EF84u;
        // 0x56ef88: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ef84) {
            ctx->pc = 0x56F020u;
            goto label_56f020;
        }
    }
    ctx->pc = 0x56EF8Cu;
    // 0x56ef8c: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x56ef8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x56ef90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x56ef90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ef94: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x56EF94u;
    SET_GPR_U32(ctx, 31, 0x56EF9Cu);
    ctx->pc = 0x56EF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EF94u;
    // 0x56ef98: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x56EF94u, 0x56EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EF9Cu;
label_56ef9c:
    // 0x56ef9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56ef9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56efa0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56efa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56efa4: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56EFA4u;
    {
        const bool branch_taken_0x56efa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x56EFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56EFA4u;
        // 0x56efa8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56efa4) {
            ctx->pc = 0x56EFC8u;
            goto label_56efc8;
        }
    }
    ctx->pc = 0x56EFACu;
    // 0x56efac: 0xc154a1c  jal         func_552870
    ctx->pc = 0x56EFACu;
    SET_GPR_U32(ctx, 31, 0x56EFB4u);
    ctx->pc = 0x56EFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EFACu;
    // 0x56efb0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552870u, 0x56EFACu, 0x56EFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EFB4u;
label_56efb4:
    // 0x56efb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56efb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56efb8: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x56EFB8u;
    SET_GPR_U32(ctx, 31, 0x56EFC0u);
    ctx->pc = 0x56EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EFB8u;
    // 0x56efbc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x56EFB8u, 0x56EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EFC0u;
label_56efc0:
    // 0x56efc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56EFC0u;
    {
        const bool branch_taken_0x56efc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56efc0) {
            ctx->pc = 0x56EFD8u;
            goto label_56efd8;
        }
    }
    ctx->pc = 0x56EFC8u;
label_56efc8:
    // 0x56efc8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56efc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56efcc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56EFCCu;
    SET_GPR_U32(ctx, 31, 0x56EFD4u);
    ctx->pc = 0x56EFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EFCCu;
    // 0x56efd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56EFCCu, 0x56EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EFD4u;
label_56efd4:
    // 0x56efd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x56efd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_56efd8:
    // 0x56efd8: 0x52200044  beql        $s1, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x56EFD8u;
    {
        const bool branch_taken_0x56efd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x56efd8) {
            ctx->pc = 0x56EFDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EFD8u;
            // 0x56efdc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56F0ECu;
            goto label_56f0ec;
        }
    }
    ctx->pc = 0x56EFE0u;
    // 0x56efe0: 0xc18440c  jal         func_611030
    ctx->pc = 0x56EFE0u;
    SET_GPR_U32(ctx, 31, 0x56EFE8u);
    ctx->pc = 0x56EFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EFE0u;
    // 0x56efe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611030u, 0x56EFE0u, 0x56EFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EFE8u;
label_56efe8:
    // 0x56efe8: 0xc159d38  jal         func_5674E0
    ctx->pc = 0x56EFE8u;
    SET_GPR_U32(ctx, 31, 0x56EFF0u);
    ctx->pc = 0x5674E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5674E0u, 0x56EFE8u, 0x56EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56EFF0u;
label_56eff0:
    // 0x56eff0: 0x5040003e  beql        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x56EFF0u;
    {
        const bool branch_taken_0x56eff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56eff0) {
            ctx->pc = 0x56EFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56EFF0u;
            // 0x56eff4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56F0ECu;
            goto label_56f0ec;
        }
    }
    ctx->pc = 0x56EFF8u;
    // 0x56eff8: 0xc164b84  jal         func_592E10
    ctx->pc = 0x56EFF8u;
    SET_GPR_U32(ctx, 31, 0x56F000u);
    ctx->pc = 0x56EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56EFF8u;
    // 0x56effc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592E10u, 0x56EFF8u, 0x56F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F000u;
label_56f000:
    // 0x56f000: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56f000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f004: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56F004u;
    SET_GPR_U32(ctx, 31, 0x56F00Cu);
    ctx->pc = 0x56F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F004u;
    // 0x56f008: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56F004u, 0x56F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F00Cu;
label_56f00c:
    // 0x56f00c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56f00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f010: 0xc1673a4  jal         func_59CE90
    ctx->pc = 0x56F010u;
    SET_GPR_U32(ctx, 31, 0x56F018u);
    ctx->pc = 0x56F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F010u;
    // 0x56f014: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CE90u, 0x56F010u, 0x56F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F018u;
label_56f018:
    // 0x56f018: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x56F018u;
    {
        const bool branch_taken_0x56f018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F018u;
        // 0x56f01c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f018) {
            ctx->pc = 0x56F0ECu;
            goto label_56f0ec;
        }
    }
    ctx->pc = 0x56F020u;
label_56f020:
    // 0x56f020: 0xc18440c  jal         func_611030
    ctx->pc = 0x56F020u;
    SET_GPR_U32(ctx, 31, 0x56F028u);
    ctx->pc = 0x56F024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F020u;
    // 0x56f024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611030u, 0x56F020u, 0x56F028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F028u;
label_56f028:
    // 0x56f028: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x56F028u;
    {
        const bool branch_taken_0x56f028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F028u;
        // 0x56f02c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f028) {
            ctx->pc = 0x56F0ECu;
            goto label_56f0ec;
        }
    }
    ctx->pc = 0x56F030u;
label_56f030:
    // 0x56f030: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56F030u;
    {
        const bool branch_taken_0x56f030 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x56F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F030u;
        // 0x56f034: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f030) {
            ctx->pc = 0x56F040u;
            goto label_56f040;
        }
    }
    ctx->pc = 0x56F038u;
    // 0x56f038: 0x1662002c  bne         $s3, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x56F038u;
    {
        const bool branch_taken_0x56f038 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x56F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F038u;
        // 0x56f03c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f038) {
            ctx->pc = 0x56F0ECu;
            goto label_56f0ec;
        }
    }
    ctx->pc = 0x56F040u;
label_56f040:
    // 0x56f040: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x56f040u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56f044: 0x0  nop
    ctx->pc = 0x56f044u;
    // NOP
    // 0x56f048: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x56f048u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56f04c: 0x0  nop
    ctx->pc = 0x56f04cu;
    // NOP
    // 0x56f050: 0x45010026  bc1t        . + 4 + (0x26 << 2)
    ctx->pc = 0x56F050u;
    {
        const bool branch_taken_0x56f050 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x56F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F050u;
        // 0x56f054: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f050) {
            ctx->pc = 0x56F0ECu;
            goto label_56f0ec;
        }
    }
    ctx->pc = 0x56F058u;
    // 0x56f058: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56f058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56f05c: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x56f05cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56f060: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x56f060u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x56f064: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x56F064u;
    {
        const bool branch_taken_0x56f064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56f064) {
            ctx->pc = 0x56F068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56F064u;
            // 0x56f068: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56F07Cu;
            goto label_56f07c;
        }
    }
    ctx->pc = 0x56F06Cu;
    // 0x56f06c: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x56f06cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x56f070: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x56F070u;
    {
        const bool branch_taken_0x56f070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56f070) {
            ctx->pc = 0x56F074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56F070u;
            // 0x56f074: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56F0F0u;
            goto label_56f0f0;
        }
    }
    ctx->pc = 0x56F078u;
    // 0x56f078: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56f078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_56f07c:
    // 0x56f07c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f080: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56f080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56f084: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x56f084u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x56f088: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56f088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56f08c: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56f08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56f090: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56F090u;
    {
        const bool branch_taken_0x56f090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F090u;
        // 0x56f094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f090) {
            ctx->pc = 0x56F0A0u;
            goto label_56f0a0;
        }
    }
    ctx->pc = 0x56F098u;
    // 0x56f098: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56F098u;
    SET_GPR_U32(ctx, 31, 0x56F0A0u);
    ctx->pc = 0x56F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F098u;
    // 0x56f09c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56F098u, 0x56F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F0A0u;
label_56f0a0:
    // 0x56f0a0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f0a4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x56f0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56f0a8: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x56f0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x56f0ac: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x56f0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f0b0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x56f0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56f0b4: 0x24c644b0  addiu       $a2, $a2, 0x44B0
    ctx->pc = 0x56f0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17584));
    // 0x56f0b8: 0xac720104  sw          $s2, 0x104($v1)
    ctx->pc = 0x56f0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 18));
    // 0x56f0bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x56f0bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f0c0: 0xa047012d  sb          $a3, 0x12D($v0)
    ctx->pc = 0x56f0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 301), (uint8_t)GPR_U32(ctx, 7));
    // 0x56f0c4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x56f0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56f0c8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f0cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56f0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56f0d0: 0xa040012c  sb          $zero, 0x12C($v0)
    ctx->pc = 0x56f0d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 300), (uint8_t)GPR_U32(ctx, 0));
    // 0x56f0d4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f0d8: 0xa0670298  sb          $a3, 0x298($v1)
    ctx->pc = 0x56f0d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 664), (uint8_t)GPR_U32(ctx, 7));
    // 0x56f0dc: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f0e0: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56F0E0u;
    SET_GPR_U32(ctx, 31, 0x56F0E8u);
    ctx->pc = 0x56F0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F0E0u;
    // 0x56f0e4: 0xa0470299  sb          $a3, 0x299($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 665), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56F0E0u, 0x56F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F0E8u;
label_56f0e8:
    // 0x56f0e8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x56f0e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_56f0ec:
    // 0x56f0ec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x56f0ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_56f0f0:
    // 0x56f0f0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x56f0f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x56f0f4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x56f0f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x56f0f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x56f0f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56f0fc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x56f0fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56f100: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x56f100u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56f104: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x56f104u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56f108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56f108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56f10c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x56f10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x56f110: 0x3e00008  jr          $ra
    ctx->pc = 0x56F110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F110u;
        // 0x56f114: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56F110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56F118u;
}
