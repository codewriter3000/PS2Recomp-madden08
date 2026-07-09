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

// Function: sub_0073D9C0
// Address: 0x73d9c0 - 0x73da28
void sub_0073D9C0_0x73d9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073D9C0_0x73d9c0");
#endif

    switch (ctx->pc) {
        case 0x73d9c0u: goto label_73d9c0;
        case 0x73d9c4u: goto label_73d9c4;
        case 0x73d9c8u: goto label_73d9c8;
        case 0x73d9ccu: goto label_73d9cc;
        case 0x73d9d0u: goto label_73d9d0;
        case 0x73d9d4u: goto label_73d9d4;
        case 0x73d9d8u: goto label_73d9d8;
        case 0x73d9dcu: goto label_73d9dc;
        case 0x73d9e0u: goto label_73d9e0;
        case 0x73d9e4u: goto label_73d9e4;
        case 0x73d9e8u: goto label_73d9e8;
        case 0x73d9ecu: goto label_73d9ec;
        case 0x73d9f0u: goto label_73d9f0;
        case 0x73d9f4u: goto label_73d9f4;
        case 0x73d9f8u: goto label_73d9f8;
        case 0x73d9fcu: goto label_73d9fc;
        case 0x73da00u: goto label_73da00;
        case 0x73da04u: goto label_73da04;
        case 0x73da08u: goto label_73da08;
        case 0x73da0cu: goto label_73da0c;
        case 0x73da10u: goto label_73da10;
        case 0x73da14u: goto label_73da14;
        case 0x73da18u: goto label_73da18;
        case 0x73da1cu: goto label_73da1c;
        case 0x73da20u: goto label_73da20;
        case 0x73da24u: goto label_73da24;
        default: break;
    }

    ctx->pc = 0x73d9c0u;

label_73d9c0:
    // 0x73d9c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x73d9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_73d9c4:
    // 0x73d9c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x73d9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_73d9c8:
    // 0x73d9c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x73d9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_73d9cc:
    // 0x73d9cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73d9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_73d9d0:
    // 0x73d9d0: 0xc1cae8e  jal         func_72BA38
label_73d9d4:
    if (ctx->pc == 0x73D9D4u) {
        ctx->pc = 0x73D9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D9D0u;
        // 0x73d9d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73D9D8u;
        goto label_73d9d8;
    }
    ctx->pc = 0x73D9D0u;
    SET_GPR_U32(ctx, 31, 0x73D9D8u);
    ctx->pc = 0x73D9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D9D0u;
    // 0x73d9d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BA38u, 0x73D9D0u, 0x73D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D9D8u;
label_73d9d8:
    // 0x73d9d8: 0xc1cae76  jal         func_72B9D8
label_73d9dc:
    if (ctx->pc == 0x73D9DCu) {
        ctx->pc = 0x73D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D9D8u;
        // 0x73d9dc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73D9E0u;
        goto label_73d9e0;
    }
    ctx->pc = 0x73D9D8u;
    SET_GPR_U32(ctx, 31, 0x73D9E0u);
    ctx->pc = 0x73D9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D9D8u;
    // 0x73d9dc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x73D9D8u, 0x73D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D9E0u;
label_73d9e0:
    // 0x73d9e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73d9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73d9e4:
    // 0x73d9e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73d9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73d9e8:
    // 0x73d9e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73d9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73d9ec:
    // 0x73d9ec: 0xc1e84ae  jal         func_7A12B8
label_73d9f0:
    if (ctx->pc == 0x73D9F0u) {
        ctx->pc = 0x73D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D9ECu;
        // 0x73d9f0: 0x24060053  addiu       $a2, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73D9F4u;
        goto label_73d9f4;
    }
    ctx->pc = 0x73D9ECu;
    SET_GPR_U32(ctx, 31, 0x73D9F4u);
    ctx->pc = 0x73D9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D9ECu;
    // 0x73d9f0: 0x24060053  addiu       $a2, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73D9ECu, 0x73D9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D9F4u;
label_73d9f4:
    // 0x73d9f4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73d9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73d9f8:
    // 0x73d9f8: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73d9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73d9fc:
    // 0x73d9fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x73d9fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73da00:
    // 0x73da00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x73da00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73da04:
    // 0x73da04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73da04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73da08:
    // 0x73da08: 0x60f809  jalr        $v1
label_73da0c:
    if (ctx->pc == 0x73DA0Cu) {
        ctx->pc = 0x73DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DA08u;
        // 0x73da0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DA10u;
        goto label_73da10;
    }
    ctx->pc = 0x73DA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73DA10u);
        ctx->pc = 0x73DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DA08u;
        // 0x73da0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DA08u, 0x73DA10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73DA10u;
label_73da10:
    // 0x73da10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x73da10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_73da14:
    // 0x73da14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x73da14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_73da18:
    // 0x73da18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73da18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_73da1c:
    // 0x73da1c: 0x3e00008  jr          $ra
label_73da20:
    if (ctx->pc == 0x73DA20u) {
        ctx->pc = 0x73DA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DA1Cu;
        // 0x73da20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DA24u;
        goto label_73da24;
    }
    ctx->pc = 0x73DA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73DA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DA1Cu;
        // 0x73da20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73DA24u;
label_73da24:
    // 0x73da24: 0x0  nop
    ctx->pc = 0x73da24u;
    // NOP
}
