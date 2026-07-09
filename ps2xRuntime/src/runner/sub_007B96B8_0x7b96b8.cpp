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

// Function: sub_007B96B8
// Address: 0x7b96b8 - 0x7b97b8
void sub_007B96B8_0x7b96b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B96B8_0x7b96b8");
#endif

    switch (ctx->pc) {
        case 0x7b96e4u: goto label_7b96e4;
        case 0x7b9704u: goto label_7b9704;
        case 0x7b972cu: goto label_7b972c;
        case 0x7b9770u: goto label_7b9770;
        case 0x7b9780u: goto label_7b9780;
        case 0x7b9794u: goto label_7b9794;
        default: break;
    }

    ctx->pc = 0x7b96b8u;

    // 0x7b96b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b96b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b96bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b96bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b96c0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x7b96c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7b96c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b96c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b96c8: 0x8f845918  lw          $a0, 0x5918($gp)
    ctx->pc = 0x7b96c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22808)));
    // 0x7b96cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b96ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b96d0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b96d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b96d4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b96d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7b96d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b96d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b96dc: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x7B96DCu;
    SET_GPR_U32(ctx, 31, 0x7B96E4u);
    ctx->pc = 0x7B96E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B96DCu;
    // 0x7b96e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x7B96DCu, 0x7B96E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B96E4u;
label_7b96e4:
    // 0x7b96e4: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7B96E4u;
    {
        const bool branch_taken_0x7b96e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B96E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B96E4u;
        // 0x7b96e8: 0x93821b30  lbu         $v0, 0x1B30($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b96e4) {
            ctx->pc = 0x7B9748u;
            goto label_7b9748;
        }
    }
    ctx->pc = 0x7B96ECu;
    // 0x7b96ec: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7B96ECu;
    {
        const bool branch_taken_0x7b96ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B96F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B96ECu;
        // 0x7b96f0: 0x34058000  ori         $a1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b96ec) {
            ctx->pc = 0x7B978Cu;
            goto label_7b978c;
        }
    }
    ctx->pc = 0x7B96F4u;
    // 0x7b96f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b96f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b96f8: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x7b96f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x7b96fc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7B96FCu;
    SET_GPR_U32(ctx, 31, 0x7B9704u);
    ctx->pc = 0x7B9700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B96FCu;
    // 0x7b9700: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7B96FCu, 0x7B9704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9704u;
label_7b9704:
    // 0x7b9704: 0x2410fc18  addiu       $s0, $zero, -0x3E8
    ctx->pc = 0x7b9704u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966296));
    // 0x7b9708: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7b9708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7b970c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b970cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9710: 0x2465c908  addiu       $a1, $v1, -0x36F8
    ctx->pc = 0x7b9710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953224));
    // 0x7b9714: 0xac62c908  sw          $v0, -0x36F8($v1)
    ctx->pc = 0x7b9714u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88C908u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C908u, _value); } while (0);
    // 0x7b9718: 0xacb00008  sw          $s0, 0x8($a1)
    ctx->pc = 0x7b9718u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x88C910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C910u, _value); } while (0);
    // 0x7b971c: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x7b971cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x7b9720: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x7b9720u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7b9724: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7B9724u;
    SET_GPR_U32(ctx, 31, 0x7B972Cu);
    ctx->pc = 0x7B9728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9724u;
    // 0x7b9728: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7B9724u, 0x7B972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B972Cu;
label_7b972c:
    // 0x7b972c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7b972cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7b9730: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7b9730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b9734: 0x2464c918  addiu       $a0, $v1, -0x36E8
    ctx->pc = 0x7b9734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953240));
    // 0x7b9738: 0xac62c918  sw          $v0, -0x36E8($v1)
    ctx->pc = 0x7b9738u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88C918u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C918u, _value); } while (0);
    // 0x7b973c: 0xac900008  sw          $s0, 0x8($a0)
    ctx->pc = 0x7b973cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x88C920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C920u, _value); } while (0);
    // 0x7b9740: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7B9740u;
    {
        const bool branch_taken_0x7b9740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9740u;
        // 0x7b9744: 0xa3851b30  sb          $a1, 0x1B30($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6960), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9740) {
            ctx->pc = 0x7B978Cu;
            goto label_7b978c;
        }
    }
    ctx->pc = 0x7B9748u;
label_7b9748:
    // 0x7b9748: 0x93831b30  lbu         $v1, 0x1B30($gp)
    ctx->pc = 0x7b9748u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6960)));
    // 0x7b974c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b974cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b9750: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7B9750u;
    {
        const bool branch_taken_0x7b9750 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B9754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9750u;
        // 0x7b9754: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9750) {
            ctx->pc = 0x7B978Cu;
            goto label_7b978c;
        }
    }
    ctx->pc = 0x7B9758u;
    // 0x7b9758: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x7b9758u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x7b975c: 0x8e04c918  lw          $a0, -0x36E8($s0)
    ctx->pc = 0x7b975cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953240)));
    // 0x7b9760: 0x2413fc18  addiu       $s3, $zero, -0x3E8
    ctx->pc = 0x7b9760u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966296));
    // 0x7b9764: 0x2612c918  addiu       $s2, $s0, -0x36E8
    ctx->pc = 0x7b9764u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953240));
    // 0x7b9768: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B9768u;
    SET_GPR_U32(ctx, 31, 0x7B9770u);
    ctx->pc = 0x7B976Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9768u;
    // 0x7b976c: 0x2634c908  addiu       $s4, $s1, -0x36F8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B9768u, 0x7B9770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9770u;
label_7b9770:
    // 0x7b9770: 0x8e24c908  lw          $a0, -0x36F8($s1)
    ctx->pc = 0x7b9770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953224)));
    // 0x7b9774: 0xae00c918  sw          $zero, -0x36E8($s0)
    ctx->pc = 0x7b9774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953240), GPR_U32(ctx, 0));
    // 0x7b9778: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B9778u;
    SET_GPR_U32(ctx, 31, 0x7B9780u);
    ctx->pc = 0x7B977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9778u;
    // 0x7b977c: 0xae530008  sw          $s3, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B9778u, 0x7B9780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9780u;
label_7b9780:
    // 0x7b9780: 0xae930008  sw          $s3, 0x8($s4)
    ctx->pc = 0x7b9780u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 19));
    // 0x7b9784: 0xae20c908  sw          $zero, -0x36F8($s1)
    ctx->pc = 0x7b9784u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294953224), GPR_U32(ctx, 0));
    // 0x7b9788: 0xa3801b30  sb          $zero, 0x1B30($gp)
    ctx->pc = 0x7b9788u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6960), (uint8_t)GPR_U32(ctx, 0));
label_7b978c:
    // 0x7b978c: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x7B978Cu;
    SET_GPR_U32(ctx, 31, 0x7B9794u);
    ctx->pc = 0x7B9790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B978Cu;
    // 0x7b9790: 0x8f845918  lw          $a0, 0x5918($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x7B978Cu, 0x7B9794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9794u;
label_7b9794:
    // 0x7b9794: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b9794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b9798: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b9798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b979c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b979cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b97a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b97a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b97a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7b97a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b97a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b97a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b97ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7B97ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B97B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B97ACu;
        // 0x7b97b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B97ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B97B4u;
    // 0x7b97b4: 0x0  nop
    ctx->pc = 0x7b97b4u;
    // NOP
}
