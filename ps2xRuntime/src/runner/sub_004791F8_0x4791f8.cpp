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

// Function: sub_004791F8
// Address: 0x4791f8 - 0x479238
void sub_004791F8_0x4791f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004791F8_0x4791f8");
#endif

    switch (ctx->pc) {
        case 0x47920cu: goto label_47920c;
        case 0x479214u: goto label_479214;
        case 0x47921cu: goto label_47921c;
        case 0x479224u: goto label_479224;
        default: break;
    }

    ctx->pc = 0x4791f8u;

    // 0x4791f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4791f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4791fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4791fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x479200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x479204: 0xc11de80  jal         func_477A00
    ctx->pc = 0x479204u;
    SET_GPR_U32(ctx, 31, 0x47920Cu);
    ctx->pc = 0x479208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479204u;
    // 0x479208: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477A00u, 0x479204u, 0x47920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47920Cu;
label_47920c:
    // 0x47920c: 0xc11e2b4  jal         func_478AD0
    ctx->pc = 0x47920Cu;
    SET_GPR_U32(ctx, 31, 0x479214u);
    ctx->pc = 0x479210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47920Cu;
    // 0x479210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478AD0u, 0x47920Cu, 0x479214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479214u;
label_479214:
    // 0x479214: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x479214u;
    SET_GPR_U32(ctx, 31, 0x47921Cu);
    ctx->pc = 0x479218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479214u;
    // 0x479218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x479214u, 0x47921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47921Cu;
label_47921c:
    // 0x47921c: 0xc1c1ece  jal         func_707B38
    ctx->pc = 0x47921Cu;
    SET_GPR_U32(ctx, 31, 0x479224u);
    ctx->pc = 0x707B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707B38u, 0x47921Cu, 0x479224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479224u;
label_479224:
    // 0x479224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x479224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x479228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47922c: 0x3e00008  jr          $ra
    ctx->pc = 0x47922Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47922Cu;
        // 0x479230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47922Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479234u;
    // 0x479234: 0x0  nop
    ctx->pc = 0x479234u;
    // NOP
}
