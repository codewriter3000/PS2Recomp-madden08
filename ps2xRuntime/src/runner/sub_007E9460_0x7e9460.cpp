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

// Function: sub_007E9460
// Address: 0x7e9460 - 0x7e9740
void sub_007E9460_0x7e9460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E9460_0x7e9460");
#endif

    switch (ctx->pc) {
        case 0x7e9518u: goto label_7e9518;
        case 0x7e9538u: goto label_7e9538;
        case 0x7e9574u: goto label_7e9574;
        case 0x7e958cu: goto label_7e958c;
        case 0x7e95c8u: goto label_7e95c8;
        case 0x7e95e4u: goto label_7e95e4;
        case 0x7e9630u: goto label_7e9630;
        case 0x7e964cu: goto label_7e964c;
        case 0x7e96a0u: goto label_7e96a0;
        case 0x7e96dcu: goto label_7e96dc;
        case 0x7e9708u: goto label_7e9708;
        default: break;
    }

    ctx->pc = 0x7e9460u;

    // 0x7e9460: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7e9460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7e9464: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7e9464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7e9468: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7e9468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7e946c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7e946cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7e9470: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e9470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9474: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7e9474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7e9478: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7e9478u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e947c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7e947cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7e9480: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7e9480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7e9484: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x7e9484u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9488: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7e9488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7e948c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7e948cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7e9490: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7e9490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7e9494: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7e9494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7e9498: 0x8e570000  lw          $s7, 0x0($s2)
    ctx->pc = 0x7e9498u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e949c: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x7e949cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x7e94a0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7e94a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e94a4: 0x2ee3000a  sltiu       $v1, $s7, 0xA
    ctx->pc = 0x7e94a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7e94a8: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x7e94a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x7e94ac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7e94acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7e94b0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7e94b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e94b4: 0x2652ffec  addiu       $s2, $s2, -0x14
    ctx->pc = 0x7e94b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967276));
    // 0x7e94b8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7e94b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7e94bc: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7e94bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e94c0: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x7e94c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x7e94c4: 0x8e540000  lw          $s4, 0x0($s2)
    ctx->pc = 0x7e94c4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7e94c8: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x7e94c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x7e94cc: 0x2429023  subu        $s2, $s2, $v0
    ctx->pc = 0x7e94ccu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7e94d0: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x7e94d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e94d4: 0x1060008c  beqz        $v1, . + 4 + (0x8C << 2)
    ctx->pc = 0x7E94D4u;
    {
        const bool branch_taken_0x7e94d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E94D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E94D4u;
        // 0x7e94d8: 0x2652fffc  addiu       $s2, $s2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e94d4) {
            ctx->pc = 0x7E9708u;
            goto label_7e9708;
        }
    }
    ctx->pc = 0x7E94DCu;
    // 0x7e94dc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7e94dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7e94e0: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x7e94e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x7e94e4: 0x24421710  addiu       $v0, $v0, 0x1710
    ctx->pc = 0x7e94e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5904));
    // 0x7e94e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e94e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e94ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e94ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e94f0: 0x800008  jr          $a0
    ctx->pc = 0x7E94F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7E94F8u: goto label_7e94f8;
            case 0x7E9520u: goto label_7e9520;
            case 0x7E95D0u: goto label_7e95d0;
            case 0x7E95ECu: goto label_7e95ec;
            case 0x7E961Cu: goto label_7e961c;
            case 0x7E9638u: goto label_7e9638;
            case 0x7E9654u: goto label_7e9654;
            case 0x7E9674u: goto label_7e9674;
            case 0x7E96ACu: goto label_7e96ac;
            case 0x7E96F4u: goto label_7e96f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E94F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7E94F8u;
label_7e94f8:
    // 0x7e94f8: 0x96080006  lhu         $t0, 0x6($s0)
    ctx->pc = 0x7e94f8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7e94fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e94fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9500: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x7e9500u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e9504: 0x328900ff  andi        $t1, $s4, 0xFF
    ctx->pc = 0x7e9504u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x7e9508: 0x96060002  lhu         $a2, 0x2($s0)
    ctx->pc = 0x7e9508u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e950c: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x7e950cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9510: 0xc1f90a8  jal         func_7E42A0
    ctx->pc = 0x7E9510u;
    SET_GPR_U32(ctx, 31, 0x7E9518u);
    ctx->pc = 0x7E9514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9510u;
    // 0x7e9514: 0x96070004  lhu         $a3, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E42A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E42A0u, 0x7E9510u, 0x7E9518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9518u;
label_7e9518:
    // 0x7e9518: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x7E9518u;
    {
        const bool branch_taken_0x7e9518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9518u;
        // 0x7e951c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9518) {
            ctx->pc = 0x7E970Cu;
            goto label_7e970c;
        }
    }
    ctx->pc = 0x7E9520u;
label_7e9520:
    // 0x7e9520: 0x96150000  lhu         $s5, 0x0($s0)
    ctx->pc = 0x7e9520u;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e9524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e9524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9528: 0x96130002  lhu         $s3, 0x2($s0)
    ctx->pc = 0x7e9528u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e952c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e952cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9530: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E9530u;
    SET_GPR_U32(ctx, 31, 0x7E9538u);
    ctx->pc = 0x7E9534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9530u;
    // 0x7e9534: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E9530u, 0x7E9538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9538u;
label_7e9538:
    // 0x7e9538: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x7e9538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7e953c: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7e953cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7e9540: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7e9540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e9544: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E9544u;
    {
        const bool branch_taken_0x7e9544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9544u;
        // 0x7e9548: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9544) {
            ctx->pc = 0x7E9560u;
            goto label_7e9560;
        }
    }
    ctx->pc = 0x7E954Cu;
    // 0x7e954c: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x7e954cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x7e9550: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7e9550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e9554: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e9554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e9558: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e9558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e955c: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x7e955cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_7e9560:
    // 0x7e9560: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7e9560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9564: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e9564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9568: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7e9568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e956c: 0xc1fa4b2  jal         func_7E92C8
    ctx->pc = 0x7E956Cu;
    SET_GPR_U32(ctx, 31, 0x7E9574u);
    ctx->pc = 0x7E9570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E956Cu;
    // 0x7e9570: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E92C8u, 0x7E956Cu, 0x7E9574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9574u;
label_7e9574:
    // 0x7e9574: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E9574u;
    {
        const bool branch_taken_0x7e9574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9574u;
        // 0x7e9578: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9574) {
            ctx->pc = 0x7E9594u;
            goto label_7e9594;
        }
    }
    ctx->pc = 0x7E957Cu;
    // 0x7e957c: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x7e957cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e9580: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7e9580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9584: 0xc1f92a0  jal         func_7E4A80
    ctx->pc = 0x7E9584u;
    SET_GPR_U32(ctx, 31, 0x7E958Cu);
    ctx->pc = 0x7E9588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9584u;
    // 0x7e9588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4A80u, 0x7E9584u, 0x7E958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E958Cu;
label_7e958c:
    // 0x7e958c: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x7E958Cu;
    {
        const bool branch_taken_0x7e958c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E9590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E958Cu;
        // 0x7e9590: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e958c) {
            ctx->pc = 0x7E970Cu;
            goto label_7e970c;
        }
    }
    ctx->pc = 0x7E9594u;
label_7e9594:
    // 0x7e9594: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7e9594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e9598: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e9598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e959c: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x7e959cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x7e95a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7e95a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e95a4: 0x23c00  sll         $a3, $v0, 16
    ctx->pc = 0x7e95a4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7e95a8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x7e95a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e95ac: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7e95acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7e95b0: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x7e95b0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x7e95b4: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x7e95b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e95b8: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x7e95b8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e95bc: 0x24400  sll         $t0, $v0, 16
    ctx->pc = 0x7e95bcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7e95c0: 0xc1fa474  jal         func_7E91D0
    ctx->pc = 0x7E95C0u;
    SET_GPR_U32(ctx, 31, 0x7E95C8u);
    ctx->pc = 0x7E95C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E95C0u;
    // 0x7e95c4: 0x84403  sra         $t0, $t0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E91D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E91D0u, 0x7E95C0u, 0x7E95C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E95C8u;
label_7e95c8:
    // 0x7e95c8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x7E95C8u;
    {
        const bool branch_taken_0x7e95c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E95CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E95C8u;
        // 0x7e95cc: 0xafc20000  sw          $v0, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e95c8) {
            ctx->pc = 0x7E9708u;
            goto label_7e9708;
        }
    }
    ctx->pc = 0x7E95D0u;
label_7e95d0:
    // 0x7e95d0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7e95d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e95d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e95d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e95d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7e95d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e95dc: 0xc1fa40a  jal         func_7E9028
    ctx->pc = 0x7E95DCu;
    SET_GPR_U32(ctx, 31, 0x7E95E4u);
    ctx->pc = 0x7E95E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E95DCu;
    // 0x7e95e0: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9028u, 0x7E95DCu, 0x7E95E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E95E4u;
label_7e95e4:
    // 0x7e95e4: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x7E95E4u;
    {
        const bool branch_taken_0x7e95e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E95E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E95E4u;
        // 0x7e95e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e95e4) {
            ctx->pc = 0x7E970Cu;
            goto label_7e970c;
        }
    }
    ctx->pc = 0x7E95ECu;
label_7e95ec:
    // 0x7e95ec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7e95ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7e95f0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7e95f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7e95f4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x7e95f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e95f8: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x7e95f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e95fc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7e95fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7e9600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e9600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9604: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7e9604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x7e9608: 0x26250074  addiu       $a1, $s1, 0x74
    ctx->pc = 0x7e9608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x7e960c: 0x34e7fff8  ori         $a3, $a3, 0xFFF8
    ctx->pc = 0x7e960cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65528);
    // 0x7e9610: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7e9610u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e9614: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x7E9614u;
    {
        const bool branch_taken_0x7e9614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9614u;
        // 0x7e9618: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9614) {
            ctx->pc = 0x7E96D4u;
            goto label_7e96d4;
        }
    }
    ctx->pc = 0x7E961Cu;
label_7e961c:
    // 0x7e961c: 0x96070002  lhu         $a3, 0x2($s0)
    ctx->pc = 0x7e961cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e9620: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e9620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9624: 0x96060000  lhu         $a2, 0x0($s0)
    ctx->pc = 0x7e9624u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e9628: 0xc1f961c  jal         func_7E5870
    ctx->pc = 0x7E9628u;
    SET_GPR_U32(ctx, 31, 0x7E9630u);
    ctx->pc = 0x7E962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9628u;
    // 0x7e962c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5870u, 0x7E9628u, 0x7E9630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9630u;
label_7e9630:
    // 0x7e9630: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x7E9630u;
    {
        const bool branch_taken_0x7e9630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9630u;
        // 0x7e9634: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9630) {
            ctx->pc = 0x7E970Cu;
            goto label_7e970c;
        }
    }
    ctx->pc = 0x7E9638u;
label_7e9638:
    // 0x7e9638: 0x96070002  lhu         $a3, 0x2($s0)
    ctx->pc = 0x7e9638u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e963c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e963cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9640: 0x96060000  lhu         $a2, 0x0($s0)
    ctx->pc = 0x7e9640u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e9644: 0xc1f961c  jal         func_7E5870
    ctx->pc = 0x7E9644u;
    SET_GPR_U32(ctx, 31, 0x7E964Cu);
    ctx->pc = 0x7E9648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9644u;
    // 0x7e9648: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5870u, 0x7E9644u, 0x7E964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E964Cu;
label_7e964c:
    // 0x7e964c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x7E964Cu;
    {
        const bool branch_taken_0x7e964c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E964Cu;
        // 0x7e9650: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e964c) {
            ctx->pc = 0x7E970Cu;
            goto label_7e970c;
        }
    }
    ctx->pc = 0x7E9654u;
label_7e9654:
    // 0x7e9654: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x7e9654u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e9658: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7E9658u;
    {
        const bool branch_taken_0x7e9658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9658u;
        // 0x7e965c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9658) {
            ctx->pc = 0x7E970Cu;
            goto label_7e970c;
        }
    }
    ctx->pc = 0x7E9660u;
    // 0x7e9660: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x7e9660u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e9664: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e9664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9668: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x7e9668u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e966c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7E966Cu;
    {
        const bool branch_taken_0x7e966c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E966Cu;
        // 0x7e9670: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e966c) {
            ctx->pc = 0x7E9690u;
            goto label_7e9690;
        }
    }
    ctx->pc = 0x7E9674u;
label_7e9674:
    // 0x7e9674: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x7e9674u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e9678: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7E9678u;
    {
        const bool branch_taken_0x7e9678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9678u;
        // 0x7e967c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9678) {
            ctx->pc = 0x7E970Cu;
            goto label_7e970c;
        }
    }
    ctx->pc = 0x7E9680u;
    // 0x7e9680: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x7e9680u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e9684: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e9684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9688: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x7e9688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e968c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e968cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e9690:
    // 0x7e9690: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x7e9690u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e9694: 0x9609000c  lhu         $t1, 0xC($s0)
    ctx->pc = 0x7e9694u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e9698: 0xc1f9566  jal         func_7E5598
    ctx->pc = 0x7E9698u;
    SET_GPR_U32(ctx, 31, 0x7E96A0u);
    ctx->pc = 0x7E969Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9698u;
    // 0x7e969c: 0x960a000e  lhu         $t2, 0xE($s0) (Delay Slot)
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5598u, 0x7E9698u, 0x7E96A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E96A0u;
label_7e96a0:
    // 0x7e96a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e96a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e96a4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7E96A4u;
    {
        const bool branch_taken_0x7e96a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E96A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E96A4u;
        // 0x7e96a8: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e96a4) {
            ctx->pc = 0x7E9708u;
            goto label_7e9708;
        }
    }
    ctx->pc = 0x7E96ACu;
label_7e96ac:
    // 0x7e96ac: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7e96acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7e96b0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x7e96b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e96b4: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x7e96b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e96b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e96b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e96bc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7e96bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7e96c0: 0x26250074  addiu       $a1, $s1, 0x74
    ctx->pc = 0x7e96c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x7e96c4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7e96c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x7e96c8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7e96c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e96cc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x7e96ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e96d0: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x7e96d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e96d4:
    // 0x7e96d4: 0xc1f9474  jal         func_7E51D0
    ctx->pc = 0x7E96D4u;
    SET_GPR_U32(ctx, 31, 0x7E96DCu);
    ctx->pc = 0x7E51D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E51D0u, 0x7E96D4u, 0x7E96DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E96DCu;
label_7e96dc:
    // 0x7e96dc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7e96dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7e96e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e96e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e96e4: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7e96e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x7e96e8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7e96e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7e96ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E96ECu;
    {
        const bool branch_taken_0x7e96ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E96F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E96ECu;
        // 0x7e96f0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e96ec) {
            ctx->pc = 0x7E9708u;
            goto label_7e9708;
        }
    }
    ctx->pc = 0x7E96F4u;
label_7e96f4:
    // 0x7e96f4: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x7e96f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e96f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e96f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e96fc: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x7e96fcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e9700: 0xc1fa334  jal         func_7E8CD0
    ctx->pc = 0x7E9700u;
    SET_GPR_U32(ctx, 31, 0x7E9708u);
    ctx->pc = 0x7E9704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9700u;
    // 0x7e9704: 0x96060002  lhu         $a2, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8CD0u, 0x7E9700u, 0x7E9708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9708u;
label_7e9708:
    // 0x7e9708: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7e9708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e970c:
    // 0x7e970c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7e970cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7e9710: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7e9710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e9714: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7e9714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e9718: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7e9718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e971c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7e971cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e9720: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7e9720u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e9724: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7e9724u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e9728: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7e9728u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e972c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7e972cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e9730: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e9730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e9734: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9734u;
        // 0x7e9738: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E973Cu;
    // 0x7e973c: 0x0  nop
    ctx->pc = 0x7e973cu;
    // NOP
}
