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

// Function: FUN_0081b938
// Address: 0x81b938 - 0x81b9d8
void FUN_0081b938_0x81b938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081b938_0x81b938");
#endif

    switch (ctx->pc) {
        case 0x81b968u: goto label_81b968;
        case 0x81b980u: goto label_81b980;
        case 0x81b98cu: goto label_81b98c;
        case 0x81b998u: goto label_81b998;
        case 0x81b9a0u: goto label_81b9a0;
        case 0x81b9a8u: goto label_81b9a8;
        case 0x81b9b8u: goto label_81b9b8;
        default: break;
    }

    ctx->pc = 0x81b938u;

    // 0x81b938: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81b938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81b93c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81b93cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81b940: 0x8c43e054  lw          $v1, -0x1FAC($v0)
    ctx->pc = 0x81b940u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88E054u));
    // 0x81b944: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81b944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x81b948: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x81B948u;
    {
        const bool branch_taken_0x81b948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B948u;
        // 0x81b94c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b948) {
            ctx->pc = 0x81B970u;
            goto label_81b970;
        }
    }
    ctx->pc = 0x81B950u;
    // 0x81b950: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x81b950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x81b954: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x81b954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81b958: 0xac62e0a0  sw          $v0, -0x1F60($v1)
    ctx->pc = 0x81b958u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88E0A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88E0A0u, _value); } while (0);
    // 0x81b95c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x81b95cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x81b960: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x81B960u;
    SET_GPR_U32(ctx, 31, 0x81B968u);
    ctx->pc = 0x81B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B960u;
    // 0x81b964: 0x8e04e060  lw          $a0, -0x1FA0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294959200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x81B960u, 0x81B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B968u;
label_81b968:
    // 0x81b968: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x81B968u;
    {
        const bool branch_taken_0x81b968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B968u;
        // 0x81b96c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b968) {
            ctx->pc = 0x81B978u;
            goto label_81b978;
        }
    }
    ctx->pc = 0x81B970u;
label_81b970:
    // 0x81b970: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x81b970u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x81b974: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81b974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_81b978:
    // 0x81b978: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x81B978u;
    SET_GPR_U32(ctx, 31, 0x81B980u);
    ctx->pc = 0x81B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B978u;
    // 0x81b97c: 0x8c44e068  lw          $a0, -0x1F98($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x81B978u, 0x81B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B980u;
label_81b980:
    // 0x81b980: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x81b980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x81b984: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x81B984u;
    SET_GPR_U32(ctx, 31, 0x81B98Cu);
    ctx->pc = 0x81B988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B984u;
    // 0x81b988: 0x8c64e06c  lw          $a0, -0x1F94($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294959212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x81B984u, 0x81B98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B98Cu;
label_81b98c:
    // 0x81b98c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x81b98cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x81b990: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x81B990u;
    SET_GPR_U32(ctx, 31, 0x81B998u);
    ctx->pc = 0x81B994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B990u;
    // 0x81b994: 0x8c64e070  lw          $a0, -0x1F90($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294959216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x81B990u, 0x81B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B998u;
label_81b998:
    // 0x81b998: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x81B998u;
    SET_GPR_U32(ctx, 31, 0x81B9A0u);
    ctx->pc = 0x81B99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B998u;
    // 0x81b99c: 0x8e04e060  lw          $a0, -0x1FA0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294959200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x81B998u, 0x81B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B9A0u;
label_81b9a0:
    // 0x81b9a0: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x81B9A0u;
    SET_GPR_U32(ctx, 31, 0x81B9A8u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x81B9A0u, 0x81B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B9A8u;
label_81b9a8:
    // 0x81b9a8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x81b9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x81b9ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x81b9acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b9b0: 0xc20848a  jal         func_821228
    ctx->pc = 0x81B9B0u;
    SET_GPR_U32(ctx, 31, 0x81B9B8u);
    ctx->pc = 0x81B9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B9B0u;
    // 0x81b9b4: 0x34840012  ori         $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x821228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821228u, 0x81B9B0u, 0x81B9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B9B8u;
label_81b9b8:
    // 0x81b9b8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81B9B8u;
    {
        const bool branch_taken_0x81b9b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B9B8u;
        // 0x81b9bc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b9b8) {
            ctx->pc = 0x81B9CCu;
            goto label_81b9cc;
        }
    }
    ctx->pc = 0x81B9C0u;
    // 0x81b9c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81b9c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81b9c4: 0x82092f6  j           func_824BD8
    ctx->pc = 0x81B9C4u;
    ctx->pc = 0x81B9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B9C4u;
    // 0x81b9c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    FUN_00824bd8_0x824bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x81B9CCu;
label_81b9cc:
    // 0x81b9cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81b9ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81b9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x81B9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B9D0u;
        // 0x81b9d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B9D8u;
}
