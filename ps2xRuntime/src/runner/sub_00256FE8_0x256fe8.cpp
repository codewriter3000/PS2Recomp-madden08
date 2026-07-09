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

// Function: sub_00256FE8
// Address: 0x256fe8 - 0x257068
void sub_00256FE8_0x256fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256FE8_0x256fe8");
#endif

    switch (ctx->pc) {
        case 0x257010u: goto label_257010;
        case 0x257028u: goto label_257028;
        case 0x257030u: goto label_257030;
        case 0x257040u: goto label_257040;
        case 0x257048u: goto label_257048;
        case 0x257050u: goto label_257050;
        default: break;
    }

    ctx->pc = 0x256fe8u;

    // 0x256fe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x256fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x256fec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x256fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x256ff0: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x256ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x256ff4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x256FF4u;
    {
        const bool branch_taken_0x256ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x256FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FF4u;
        // 0x256ff8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ff4) {
            ctx->pc = 0x257038u;
            goto label_257038;
        }
    }
    ctx->pc = 0x256FFCu;
    // 0x256ffc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x257000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x257000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257004: 0x24a55010  addiu       $a1, $a1, 0x5010
    ctx->pc = 0x257004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20496));
    // 0x257008: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257008u;
    SET_GPR_U32(ctx, 31, 0x257010u);
    ctx->pc = 0x25700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257008u;
    // 0x25700c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257008u, 0x257010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257010u;
label_257010:
    // 0x257010: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x257010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257014: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x257014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x257018: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x257018u;
    {
        const bool branch_taken_0x257018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x257018) {
            ctx->pc = 0x257040u;
            goto label_257040;
        }
    }
    ctx->pc = 0x257020u;
    // 0x257020: 0xc06480a  jal         func_192028
    ctx->pc = 0x257020u;
    SET_GPR_U32(ctx, 31, 0x257028u);
    ctx->pc = 0x192028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192028u, 0x257020u, 0x257028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257028u;
label_257028:
    // 0x257028: 0xc10e6e0  jal         func_439B80
    ctx->pc = 0x257028u;
    SET_GPR_U32(ctx, 31, 0x257030u);
    ctx->pc = 0x439B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439B80u, 0x257028u, 0x257030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257030u;
label_257030:
    // 0x257030: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x257030u;
    {
        const bool branch_taken_0x257030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257030) {
            ctx->pc = 0x257040u;
            goto label_257040;
        }
    }
    ctx->pc = 0x257038u;
label_257038:
    // 0x257038: 0xc1050c8  jal         func_414320
    ctx->pc = 0x257038u;
    SET_GPR_U32(ctx, 31, 0x257040u);
    ctx->pc = 0x414320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414320u, 0x257038u, 0x257040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257040u;
label_257040:
    // 0x257040: 0xc1050d2  jal         func_414348
    ctx->pc = 0x257040u;
    SET_GPR_U32(ctx, 31, 0x257048u);
    ctx->pc = 0x414348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414348u, 0x257040u, 0x257048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257048u;
label_257048:
    // 0x257048: 0xc10520a  jal         func_414828
    ctx->pc = 0x257048u;
    SET_GPR_U32(ctx, 31, 0x257050u);
    ctx->pc = 0x414828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414828u, 0x257048u, 0x257050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257050u;
label_257050:
    // 0x257050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x257050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x257054: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x257054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257058: 0xa382e74e  sb          $v0, -0x18B2($gp)
    ctx->pc = 0x257058u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960974), (uint8_t)GPR_U32(ctx, 2));
    // 0x25705c: 0x3e00008  jr          $ra
    ctx->pc = 0x25705Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25705Cu;
        // 0x257060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25705Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257064u;
    // 0x257064: 0x0  nop
    ctx->pc = 0x257064u;
    // NOP
}
