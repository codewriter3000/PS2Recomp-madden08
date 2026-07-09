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

// Function: sub_002641D8
// Address: 0x2641d8 - 0x264238
void sub_002641D8_0x2641d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002641D8_0x2641d8");
#endif

    switch (ctx->pc) {
        case 0x2641ecu: goto label_2641ec;
        case 0x2641f4u: goto label_2641f4;
        case 0x2641fcu: goto label_2641fc;
        case 0x26420cu: goto label_26420c;
        case 0x264214u: goto label_264214;
        case 0x26421cu: goto label_26421c;
        case 0x264224u: goto label_264224;
        default: break;
    }

    ctx->pc = 0x2641d8u;

    // 0x2641d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2641d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2641dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2641dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2641e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2641e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2641e4: 0xc0997bc  jal         func_265EF0
    ctx->pc = 0x2641E4u;
    SET_GPR_U32(ctx, 31, 0x2641ECu);
    ctx->pc = 0x2641E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641E4u;
    // 0x2641e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EF0u, 0x2641E4u, 0x2641ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641ECu;
label_2641ec:
    // 0x2641ec: 0xc099512  jal         func_265448
    ctx->pc = 0x2641ECu;
    SET_GPR_U32(ctx, 31, 0x2641F4u);
    ctx->pc = 0x2641F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641ECu;
    // 0x2641f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x2641ECu, 0x2641F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641F4u;
label_2641f4:
    // 0x2641f4: 0xc0997c0  jal         func_265F00
    ctx->pc = 0x2641F4u;
    SET_GPR_U32(ctx, 31, 0x2641FCu);
    ctx->pc = 0x265F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F00u, 0x2641F4u, 0x2641FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641FCu;
label_2641fc:
    // 0x2641fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2641FCu;
    {
        const bool branch_taken_0x2641fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2641fc) {
            ctx->pc = 0x26420Cu;
            goto label_26420c;
        }
    }
    ctx->pc = 0x264204u;
    // 0x264204: 0xc099038  jal         func_2640E0
    ctx->pc = 0x264204u;
    SET_GPR_U32(ctx, 31, 0x26420Cu);
    ctx->pc = 0x264208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264204u;
    // 0x264208: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2640E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2640E0u, 0x264204u, 0x26420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26420Cu;
label_26420c:
    // 0x26420c: 0xc098ffe  jal         func_263FF8
    ctx->pc = 0x26420Cu;
    SET_GPR_U32(ctx, 31, 0x264214u);
    ctx->pc = 0x263FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263FF8u, 0x26420Cu, 0x264214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264214u;
label_264214:
    // 0x264214: 0xc099a9a  jal         func_266A68
    ctx->pc = 0x264214u;
    SET_GPR_U32(ctx, 31, 0x26421Cu);
    ctx->pc = 0x264218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264214u;
    // 0x264218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A68u, 0x264214u, 0x26421Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26421Cu;
label_26421c:
    // 0x26421c: 0xc099aa2  jal         func_266A88
    ctx->pc = 0x26421Cu;
    SET_GPR_U32(ctx, 31, 0x264224u);
    ctx->pc = 0x266A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A88u, 0x26421Cu, 0x264224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264224u;
label_264224:
    // 0x264224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x264224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26422c: 0x3e00008  jr          $ra
    ctx->pc = 0x26422Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26422Cu;
        // 0x264230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26422Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264234u;
    // 0x264234: 0x0  nop
    ctx->pc = 0x264234u;
    // NOP
}
