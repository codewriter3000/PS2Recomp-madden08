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

// Function: FUN_003ac1d0
// Address: 0x3ac1d0 - 0x3ac230
void FUN_003ac1d0_0x3ac1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac1d0_0x3ac1d0");
#endif

    switch (ctx->pc) {
        case 0x3ac1d0u: goto label_3ac1d0;
        case 0x3ac1d4u: goto label_3ac1d4;
        case 0x3ac1d8u: goto label_3ac1d8;
        case 0x3ac1dcu: goto label_3ac1dc;
        case 0x3ac1e0u: goto label_3ac1e0;
        case 0x3ac1e4u: goto label_3ac1e4;
        case 0x3ac1e8u: goto label_3ac1e8;
        case 0x3ac1ecu: goto label_3ac1ec;
        case 0x3ac1f0u: goto label_3ac1f0;
        case 0x3ac1f4u: goto label_3ac1f4;
        case 0x3ac1f8u: goto label_3ac1f8;
        case 0x3ac1fcu: goto label_3ac1fc;
        case 0x3ac200u: goto label_3ac200;
        case 0x3ac204u: goto label_3ac204;
        case 0x3ac208u: goto label_3ac208;
        case 0x3ac20cu: goto label_3ac20c;
        case 0x3ac210u: goto label_3ac210;
        case 0x3ac214u: goto label_3ac214;
        case 0x3ac218u: goto label_3ac218;
        case 0x3ac21cu: goto label_3ac21c;
        case 0x3ac220u: goto label_3ac220;
        case 0x3ac224u: goto label_3ac224;
        case 0x3ac228u: goto label_3ac228;
        case 0x3ac22cu: goto label_3ac22c;
        default: break;
    }

    ctx->pc = 0x3ac1d0u;

label_3ac1d0:
    // 0x3ac1d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ac1d4:
    // 0x3ac1d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ac1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3ac1d8:
    // 0x3ac1d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ac1dc:
    // 0x3ac1dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3ac1e0:
    if (ctx->pc == 0x3AC1E0u) {
        ctx->pc = 0x3AC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1DCu;
        // 0x3ac1e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC1E4u;
        goto label_3ac1e4;
    }
    ctx->pc = 0x3AC1DCu;
    {
        const bool branch_taken_0x3ac1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1DCu;
        // 0x3ac1e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac1dc) {
            ctx->pc = 0x3AC218u;
            goto label_3ac218;
        }
    }
    ctx->pc = 0x3AC1E4u;
label_3ac1e4:
    // 0x3ac1e4: 0x8f9042b8  lw          $s0, 0x42B8($gp)
    ctx->pc = 0x3ac1e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17080)));
label_3ac1e8:
    // 0x3ac1e8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3ac1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ac1ec:
    // 0x3ac1ec: 0xc0e3d18  jal         func_38F460
label_3ac1f0:
    if (ctx->pc == 0x3AC1F0u) {
        ctx->pc = 0x3AC1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1ECu;
        // 0x3ac1f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC1F4u;
        goto label_3ac1f4;
    }
    ctx->pc = 0x3AC1ECu;
    SET_GPR_U32(ctx, 31, 0x3AC1F4u);
    ctx->pc = 0x3AC1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC1ECu;
    // 0x3ac1f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3AC1ECu, 0x3AC1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC1F4u;
label_3ac1f4:
    // 0x3ac1f4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3ac1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ac1f8:
    // 0x3ac1f8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3ac1fc:
    if (ctx->pc == 0x3AC1FCu) {
        ctx->pc = 0x3AC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1F8u;
        // 0x3ac1fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC200u;
        goto label_3ac200;
    }
    ctx->pc = 0x3AC1F8u;
    {
        const bool branch_taken_0x3ac1f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1F8u;
        // 0x3ac1fc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac1f8) {
            ctx->pc = 0x3AC214u;
            goto label_3ac214;
        }
    }
    ctx->pc = 0x3AC200u;
label_3ac200:
    // 0x3ac200: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ac200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ac204:
    // 0x3ac204: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ac204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ac208:
    // 0x3ac208: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ac208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ac20c:
    // 0x3ac20c: 0x60f809  jalr        $v1
label_3ac210:
    if (ctx->pc == 0x3AC210u) {
        ctx->pc = 0x3AC210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC20Cu;
        // 0x3ac210: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC214u;
        goto label_3ac214;
    }
    ctx->pc = 0x3AC20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AC214u);
        ctx->pc = 0x3AC210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC20Cu;
        // 0x3ac210: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC20Cu, 0x3AC214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC214u;
label_3ac214:
    // 0x3ac214: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3ac214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3ac218:
    // 0x3ac218: 0xc0e94f0  jal         func_3A53C0
label_3ac21c:
    if (ctx->pc == 0x3AC21Cu) {
        ctx->pc = 0x3AC220u;
        goto label_3ac220;
    }
    ctx->pc = 0x3AC218u;
    SET_GPR_U32(ctx, 31, 0x3AC220u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AC218u, 0x3AC220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC220u;
label_3ac220:
    // 0x3ac220: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ac220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac224:
    // 0x3ac224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac228:
    // 0x3ac228: 0x3e00008  jr          $ra
label_3ac22c:
    if (ctx->pc == 0x3AC22Cu) {
        ctx->pc = 0x3AC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC228u;
        // 0x3ac22c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC230u;
        goto label_fallthrough_0x3ac228;
    }
    ctx->pc = 0x3AC228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC228u;
        // 0x3ac22c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ac228:
    ctx->pc = 0x3AC230u;
}
