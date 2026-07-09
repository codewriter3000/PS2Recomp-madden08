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

// Function: sub_00243E78
// Address: 0x243e78 - 0x243ef8
void sub_00243E78_0x243e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243E78_0x243e78");
#endif

    switch (ctx->pc) {
        case 0x243e90u: goto label_243e90;
        case 0x243e98u: goto label_243e98;
        case 0x243ea0u: goto label_243ea0;
        case 0x243eb0u: goto label_243eb0;
        case 0x243ec0u: goto label_243ec0;
        case 0x243ec8u: goto label_243ec8;
        case 0x243ed0u: goto label_243ed0;
        case 0x243ed8u: goto label_243ed8;
        case 0x243ee0u: goto label_243ee0;
        default: break;
    }

    ctx->pc = 0x243e78u;

    // 0x243e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x243e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x243e7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x243e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x243e80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x243e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x243e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x243e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x243e88: 0xc1059c6  jal         func_416718
    ctx->pc = 0x243E88u;
    SET_GPR_U32(ctx, 31, 0x243E90u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x243E88u, 0x243E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E90u;
label_243e90:
    // 0x243e90: 0xc1059ca  jal         func_416728
    ctx->pc = 0x243E90u;
    SET_GPR_U32(ctx, 31, 0x243E98u);
    ctx->pc = 0x243E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E90u;
    // 0x243e94: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x243E90u, 0x243E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E98u;
label_243e98:
    // 0x243e98: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x243E98u;
    SET_GPR_U32(ctx, 31, 0x243EA0u);
    ctx->pc = 0x243E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E98u;
    // 0x243e9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x243E98u, 0x243EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243EA0u;
label_243ea0:
    // 0x243ea0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x243ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243ea4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x243ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243ea8: 0xc10579a  jal         func_415E68
    ctx->pc = 0x243EA8u;
    SET_GPR_U32(ctx, 31, 0x243EB0u);
    ctx->pc = 0x243EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243EA8u;
    // 0x243eac: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x243EA8u, 0x243EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243EB0u;
label_243eb0:
    // 0x243eb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x243eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243eb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x243eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243eb8: 0xc10e6a2  jal         func_439A88
    ctx->pc = 0x243EB8u;
    SET_GPR_U32(ctx, 31, 0x243EC0u);
    ctx->pc = 0x243EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243EB8u;
    // 0x243ebc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439A88u, 0x243EB8u, 0x243EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243EC0u;
label_243ec0:
    // 0x243ec0: 0xc105876  jal         func_4161D8
    ctx->pc = 0x243EC0u;
    SET_GPR_U32(ctx, 31, 0x243EC8u);
    ctx->pc = 0x4161D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4161D8u, 0x243EC0u, 0x243EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243EC8u;
label_243ec8:
    // 0x243ec8: 0xc10574e  jal         func_415D38
    ctx->pc = 0x243EC8u;
    SET_GPR_U32(ctx, 31, 0x243ED0u);
    ctx->pc = 0x415D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415D38u, 0x243EC8u, 0x243ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243ED0u;
label_243ed0:
    // 0x243ed0: 0xc1050d2  jal         func_414348
    ctx->pc = 0x243ED0u;
    SET_GPR_U32(ctx, 31, 0x243ED8u);
    ctx->pc = 0x414348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414348u, 0x243ED0u, 0x243ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243ED8u;
label_243ed8:
    // 0x243ed8: 0xc1050d0  jal         func_414340
    ctx->pc = 0x243ED8u;
    SET_GPR_U32(ctx, 31, 0x243EE0u);
    ctx->pc = 0x414340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414340u, 0x243ED8u, 0x243EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243EE0u;
label_243ee0:
    // 0x243ee0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x243ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243ee4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x243ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x243ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243eec: 0x3e00008  jr          $ra
    ctx->pc = 0x243EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243EECu;
        // 0x243ef0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243EF4u;
    // 0x243ef4: 0x0  nop
    ctx->pc = 0x243ef4u;
    // NOP
}
