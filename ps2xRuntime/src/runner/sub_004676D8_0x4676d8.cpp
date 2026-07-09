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

// Function: sub_004676D8
// Address: 0x4676d8 - 0x4677c8
void sub_004676D8_0x4676d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004676D8_0x4676d8");
#endif

    switch (ctx->pc) {
        case 0x46770cu: goto label_46770c;
        case 0x467718u: goto label_467718;
        case 0x467724u: goto label_467724;
        case 0x467738u: goto label_467738;
        case 0x467784u: goto label_467784;
        case 0x467790u: goto label_467790;
        case 0x46779cu: goto label_46779c;
        case 0x4677b0u: goto label_4677b0;
        default: break;
    }

    ctx->pc = 0x4676d8u;

    // 0x4676d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4676d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4676dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4676dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4676e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4676e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4676e4: 0x24425be8  addiu       $v0, $v0, 0x5BE8
    ctx->pc = 0x4676e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23528));
    // 0x4676e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4676e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4676ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4676ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4676f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4676f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4676f4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x4676f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4676f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4676f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4676fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4676fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467700: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467700u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467704: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467704u;
    SET_GPR_U32(ctx, 31, 0x46770Cu);
    ctx->pc = 0x467708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467704u;
    // 0x467708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467704u, 0x46770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46770Cu;
label_46770c:
    // 0x46770c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46770cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467710: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467710u;
    SET_GPR_U32(ctx, 31, 0x467718u);
    ctx->pc = 0x467714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467710u;
    // 0x467714: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467710u, 0x467718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467718u;
label_467718:
    // 0x467718: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46771c: 0xc115cda  jal         func_457368
    ctx->pc = 0x46771Cu;
    SET_GPR_U32(ctx, 31, 0x467724u);
    ctx->pc = 0x467720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46771Cu;
    // 0x467720: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x46771Cu, 0x467724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467724u;
label_467724:
    // 0x467724: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467724u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467728: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467728u;
    {
        const bool branch_taken_0x467728 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467728u;
        // 0x46772c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467728) {
            ctx->pc = 0x46773Cu;
            goto label_46773c;
        }
    }
    ctx->pc = 0x467730u;
    // 0x467730: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467730u;
    SET_GPR_U32(ctx, 31, 0x467738u);
    ctx->pc = 0x467734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467730u;
    // 0x467734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467730u, 0x467738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467738u;
label_467738:
    // 0x467738: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46773c:
    // 0x46773c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46773cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467740: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467740u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467748: 0x3e00008  jr          $ra
    ctx->pc = 0x467748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467748u;
        // 0x46774c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467750u;
    // 0x467750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x467754: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467758: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46775c: 0x24425a20  addiu       $v0, $v0, 0x5A20
    ctx->pc = 0x46775cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23072));
    // 0x467760: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x467764: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x467764u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467768: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46776c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x46776cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x467774: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x467774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467778: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467778u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x46777c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x46777Cu;
    SET_GPR_U32(ctx, 31, 0x467784u);
    ctx->pc = 0x467780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46777Cu;
    // 0x467780: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x46777Cu, 0x467784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467784u;
label_467784:
    // 0x467784: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x467784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467788: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467788u;
    SET_GPR_U32(ctx, 31, 0x467790u);
    ctx->pc = 0x46778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467788u;
    // 0x46778c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467788u, 0x467790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467790u;
label_467790:
    // 0x467790: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467794: 0xc115cda  jal         func_457368
    ctx->pc = 0x467794u;
    SET_GPR_U32(ctx, 31, 0x46779Cu);
    ctx->pc = 0x467798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467794u;
    // 0x467798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467794u, 0x46779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46779Cu;
label_46779c:
    // 0x46779c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x46779cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4677a0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4677A0u;
    {
        const bool branch_taken_0x4677a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4677A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4677A0u;
        // 0x4677a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4677a0) {
            ctx->pc = 0x4677B4u;
            goto label_4677b4;
        }
    }
    ctx->pc = 0x4677A8u;
    // 0x4677a8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x4677A8u;
    SET_GPR_U32(ctx, 31, 0x4677B0u);
    ctx->pc = 0x4677ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4677A8u;
    // 0x4677ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4677A8u, 0x4677B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4677B0u;
label_4677b0:
    // 0x4677b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4677b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4677b4:
    // 0x4677b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4677b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4677b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4677b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4677bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4677bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4677c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4677C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4677C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4677C0u;
        // 0x4677c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4677C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4677C8u;
}
