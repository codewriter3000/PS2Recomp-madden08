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

// Function: sub_004771D8
// Address: 0x4771d8 - 0x477268
void sub_004771D8_0x4771d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004771D8_0x4771d8");
#endif

    switch (ctx->pc) {
        case 0x4771ecu: goto label_4771ec;
        case 0x477208u: goto label_477208;
        case 0x477214u: goto label_477214;
        case 0x47721cu: goto label_47721c;
        case 0x477224u: goto label_477224;
        case 0x47723cu: goto label_47723c;
        case 0x477244u: goto label_477244;
        case 0x477254u: goto label_477254;
        default: break;
    }

    ctx->pc = 0x4771d8u;

    // 0x4771d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4771d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4771dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4771dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4771e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4771e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4771e4: 0xc11b45c  jal         func_46D170
    ctx->pc = 0x4771E4u;
    SET_GPR_U32(ctx, 31, 0x4771ECu);
    ctx->pc = 0x4771E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4771E4u;
    // 0x4771e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D170u, 0x4771E4u, 0x4771ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4771ECu;
label_4771ec:
    // 0x4771ec: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4771ECu;
    {
        const bool branch_taken_0x4771ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4771ec) {
            ctx->pc = 0x477214u;
            goto label_477214;
        }
    }
    ctx->pc = 0x4771F4u;
    // 0x4771f4: 0x8e021c54  lw          $v0, 0x1C54($s0)
    ctx->pc = 0x4771f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x4771f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4771F8u;
    {
        const bool branch_taken_0x4771f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4771f8) {
            ctx->pc = 0x477214u;
            goto label_477214;
        }
    }
    ctx->pc = 0x477200u;
    // 0x477200: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x477200u;
    SET_GPR_U32(ctx, 31, 0x477208u);
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x477200u, 0x477208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477208u;
label_477208:
    // 0x477208: 0x8e051c54  lw          $a1, 0x1C54($s0)
    ctx->pc = 0x477208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x47720c: 0xc1ebc20  jal         func_7AF080
    ctx->pc = 0x47720Cu;
    SET_GPR_U32(ctx, 31, 0x477214u);
    ctx->pc = 0x477210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47720Cu;
    // 0x477210: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF080u, 0x47720Cu, 0x477214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477214u;
label_477214:
    // 0x477214: 0xc1a4eb8  jal         func_693AE0
    ctx->pc = 0x477214u;
    SET_GPR_U32(ctx, 31, 0x47721Cu);
    ctx->pc = 0x693AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693AE0u, 0x477214u, 0x47721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47721Cu;
label_47721c:
    // 0x47721c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x47721Cu;
    SET_GPR_U32(ctx, 31, 0x477224u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x47721Cu, 0x477224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477224u;
label_477224:
    // 0x477224: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x477224u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477228: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x477228u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47722c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47722cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477230: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x477230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x477234: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x477234u;
    SET_GPR_U32(ctx, 31, 0x47723Cu);
    ctx->pc = 0x477238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477234u;
    // 0x477238: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x477234u, 0x47723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47723Cu;
label_47723c:
    // 0x47723c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x47723Cu;
    SET_GPR_U32(ctx, 31, 0x477244u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x47723Cu, 0x477244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477244u;
label_477244:
    // 0x477244: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x477244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477248: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x477248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x47724c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x47724Cu;
    SET_GPR_U32(ctx, 31, 0x477254u);
    ctx->pc = 0x477250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47724Cu;
    // 0x477250: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x47724Cu, 0x477254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477254u;
label_477254:
    // 0x477254: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x477254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x477258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x477258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47725c: 0x3e00008  jr          $ra
    ctx->pc = 0x47725Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x477260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47725Cu;
        // 0x477260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47725Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x477264u;
    // 0x477264: 0x0  nop
    ctx->pc = 0x477264u;
    // NOP
}
