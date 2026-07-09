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

// Function: sub_005C3218
// Address: 0x5c3218 - 0x5c3270
void sub_005C3218_0x5c3218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3218_0x5c3218");
#endif

    switch (ctx->pc) {
        case 0x5c3230u: goto label_5c3230;
        case 0x5c3240u: goto label_5c3240;
        case 0x5c324cu: goto label_5c324c;
        case 0x5c3254u: goto label_5c3254;
        case 0x5c325cu: goto label_5c325c;
        default: break;
    }

    ctx->pc = 0x5c3218u;

    // 0x5c3218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c3218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c321c: 0x938298dc  lbu         $v0, -0x6724($gp)
    ctx->pc = 0x5c321cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940892)));
    // 0x5c3220: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5C3220u;
    {
        const bool branch_taken_0x5c3220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3220u;
        // 0x5c3224: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3220) {
            ctx->pc = 0x5C325Cu;
            goto label_5c325c;
        }
    }
    ctx->pc = 0x5C3228u;
    // 0x5c3228: 0xc14fc8c  jal         func_53F230
    ctx->pc = 0x5C3228u;
    SET_GPR_U32(ctx, 31, 0x5C3230u);
    ctx->pc = 0x53F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F230u, 0x5C3228u, 0x5C3230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3230u;
label_5c3230:
    // 0x5c3230: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C3230u;
    {
        const bool branch_taken_0x5c3230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3230u;
        // 0x5c3234: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3230) {
            ctx->pc = 0x5C3260u;
            goto label_5c3260;
        }
    }
    ctx->pc = 0x5C3238u;
    // 0x5c3238: 0xc14f9d2  jal         func_53E748
    ctx->pc = 0x5C3238u;
    SET_GPR_U32(ctx, 31, 0x5C3240u);
    ctx->pc = 0x53E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E748u, 0x5C3238u, 0x5C3240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3240u;
label_5c3240:
    // 0x5c3240: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5c3240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5c3244: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x5C3244u;
    SET_GPR_U32(ctx, 31, 0x5C324Cu);
    ctx->pc = 0x5C3248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3244u;
    // 0x5c3248: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x5C3244u, 0x5C324Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C324Cu;
label_5c324c:
    // 0x5c324c: 0xc162908  jal         func_58A420
    ctx->pc = 0x5C324Cu;
    SET_GPR_U32(ctx, 31, 0x5C3254u);
    ctx->pc = 0x5C3250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C324Cu;
    // 0x5c3250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A420u, 0x5C324Cu, 0x5C3254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3254u;
label_5c3254:
    // 0x5c3254: 0xc170c02  jal         func_5C3008
    ctx->pc = 0x5C3254u;
    SET_GPR_U32(ctx, 31, 0x5C325Cu);
    ctx->pc = 0x5C3008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3008u, 0x5C3254u, 0x5C325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C325Cu;
label_5c325c:
    // 0x5c325c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c325cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5c3260:
    // 0x5c3260: 0xa38098dc  sb          $zero, -0x6724($gp)
    ctx->pc = 0x5c3260u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940892), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c3264: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3264u;
        // 0x5c3268: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C326Cu;
    // 0x5c326c: 0x0  nop
    ctx->pc = 0x5c326cu;
    // NOP
}
