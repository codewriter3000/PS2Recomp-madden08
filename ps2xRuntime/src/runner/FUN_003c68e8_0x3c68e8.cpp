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

// Function: FUN_003c68e8
// Address: 0x3c68e8 - 0x3c694c
void FUN_003c68e8_0x3c68e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c68e8_0x3c68e8");
#endif

    switch (ctx->pc) {
        case 0x3c6904u: goto label_3c6904;
        case 0x3c6910u: goto label_3c6910;
        case 0x3c6924u: goto label_3c6924;
        case 0x3c692cu: goto label_3c692c;
        case 0x3c693cu: goto label_3c693c;
        default: break;
    }

    ctx->pc = 0x3c68e8u;

    // 0x3c68e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c68e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c68ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c68ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c68f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c68f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c68f4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3C68F4u;
    {
        const bool branch_taken_0x3c68f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C68F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C68F4u;
        // 0x3c68f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c68f4) {
            ctx->pc = 0x3C6934u;
            goto label_3c6934;
        }
    }
    ctx->pc = 0x3C68FCu;
    // 0x3c68fc: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C68FCu;
    SET_GPR_U32(ctx, 31, 0x3C6904u);
    ctx->pc = 0x3C6900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C68FCu;
    // 0x3c6900: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C68FCu, 0x3C6904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6904u;
label_3c6904:
    // 0x3c6904: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6908: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C6908u;
    SET_GPR_U32(ctx, 31, 0x3C6910u);
    ctx->pc = 0x3C690Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6908u;
    // 0x3c690c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6908u, 0x3C6910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6910u;
label_3c6910:
    // 0x3c6910: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c6910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6914: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6918: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
    // 0x3c691c: 0xc0f2050  jal         func_3C8140
    ctx->pc = 0x3C691Cu;
    SET_GPR_U32(ctx, 31, 0x3C6924u);
    ctx->pc = 0x3C6920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C691Cu;
    // 0x3c6920: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8140u, 0x3C691Cu, 0x3C6924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6924u;
label_3c6924:
    // 0x3c6924: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3C6924u;
    SET_GPR_U32(ctx, 31, 0x3C692Cu);
    ctx->pc = 0x3C6928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6924u;
    // 0x3c6928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C6924u, 0x3C692Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C692Cu;
label_3c692c:
    // 0x3c692c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C692Cu;
    {
        const bool branch_taken_0x3c692c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C692Cu;
        // 0x3c6930: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c692c) {
            ctx->pc = 0x3C6940u;
            goto label_3c6940;
        }
    }
    ctx->pc = 0x3C6934u;
label_3c6934:
    // 0x3c6934: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6934u;
    SET_GPR_U32(ctx, 31, 0x3C693Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6934u, 0x3C693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C693Cu;
label_3c693c:
    // 0x3c693c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c693cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6940:
    // 0x3c6940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c6944: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6944u;
        // 0x3c6948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C694Cu;
}
