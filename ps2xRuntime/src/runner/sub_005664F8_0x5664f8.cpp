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

// Function: sub_005664F8
// Address: 0x5664f8 - 0x566588
void sub_005664F8_0x5664f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005664F8_0x5664f8");
#endif

    switch (ctx->pc) {
        case 0x5664f8u: goto label_5664f8;
        case 0x5664fcu: goto label_5664fc;
        case 0x566500u: goto label_566500;
        case 0x566504u: goto label_566504;
        case 0x566508u: goto label_566508;
        case 0x56650cu: goto label_56650c;
        case 0x566510u: goto label_566510;
        case 0x566514u: goto label_566514;
        case 0x566518u: goto label_566518;
        case 0x56651cu: goto label_56651c;
        case 0x566520u: goto label_566520;
        case 0x566524u: goto label_566524;
        case 0x566528u: goto label_566528;
        case 0x56652cu: goto label_56652c;
        case 0x566530u: goto label_566530;
        case 0x566534u: goto label_566534;
        case 0x566538u: goto label_566538;
        case 0x56653cu: goto label_56653c;
        case 0x566540u: goto label_566540;
        case 0x566544u: goto label_566544;
        case 0x566548u: goto label_566548;
        case 0x56654cu: goto label_56654c;
        case 0x566550u: goto label_566550;
        case 0x566554u: goto label_566554;
        case 0x566558u: goto label_566558;
        case 0x56655cu: goto label_56655c;
        case 0x566560u: goto label_566560;
        case 0x566564u: goto label_566564;
        case 0x566568u: goto label_566568;
        case 0x56656cu: goto label_56656c;
        case 0x566570u: goto label_566570;
        case 0x566574u: goto label_566574;
        case 0x566578u: goto label_566578;
        case 0x56657cu: goto label_56657c;
        case 0x566580u: goto label_566580;
        case 0x566584u: goto label_566584;
        default: break;
    }

    ctx->pc = 0x5664f8u;

label_5664f8:
    // 0x5664f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5664f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_5664fc:
    // 0x5664fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5664fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_566500:
    // 0x566500: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x566500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_566504:
    // 0x566504: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x566504u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
label_566508:
    // 0x566508: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x566508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_56650c:
    // 0x56650c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x56650cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_566510:
    // 0x566510: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x566510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_566514:
    // 0x566514: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x566514u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_566518:
    // 0x566518: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x566518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_56651c:
    // 0x56651c: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x56651cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_566520:
    // 0x566520: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x566520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_566524:
    // 0x566524: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x566524u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_566528:
    // 0x566528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x566528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_56652c:
    // 0x56652c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x56652cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_566530:
    // 0x566530: 0x2610ce38  addiu       $s0, $s0, -0x31C8
    ctx->pc = 0x566530u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954552));
label_566534:
    // 0x566534: 0xc15c63e  jal         func_5718F8
label_566538:
    if (ctx->pc == 0x566538u) {
        ctx->pc = 0x566538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566534u;
        // 0x566538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56653Cu;
        goto label_56653c;
    }
    ctx->pc = 0x566534u;
    SET_GPR_U32(ctx, 31, 0x56653Cu);
    ctx->pc = 0x566538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566534u;
    // 0x566538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x566534u, 0x56653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56653Cu;
label_56653c:
    // 0x56653c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56653cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_566540:
    // 0x566540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x566540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_566544:
    // 0x566544: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x566544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_566548:
    // 0x566548: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x566548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_56654c:
    // 0x56654c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x56654cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_566550:
    // 0x566550: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x566550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_566554:
    // 0x566554: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x566554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_566558:
    // 0x566558: 0x60f809  jalr        $v1
label_56655c:
    if (ctx->pc == 0x56655Cu) {
        ctx->pc = 0x56655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566558u;
        // 0x56655c: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x566560u;
        goto label_566560;
    }
    ctx->pc = 0x566558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x566560u);
        ctx->pc = 0x56655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566558u;
        // 0x56655c: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x566558u, 0x566560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x566560u;
label_566560:
    // 0x566560: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x566560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_566564:
    // 0x566564: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x566564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_566568:
    // 0x566568: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x566568u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_56656c:
    // 0x56656c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x56656cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_566570:
    // 0x566570: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x566570u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_566574:
    // 0x566574: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x566574u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_566578:
    // 0x566578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x566578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_56657c:
    // 0x56657c: 0x3e00008  jr          $ra
label_566580:
    if (ctx->pc == 0x566580u) {
        ctx->pc = 0x566580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56657Cu;
        // 0x566580: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x566584u;
        goto label_566584;
    }
    ctx->pc = 0x56657Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x566580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56657Cu;
        // 0x566580: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56657Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x566584u;
label_566584:
    // 0x566584: 0x0  nop
    ctx->pc = 0x566584u;
    // NOP
}
