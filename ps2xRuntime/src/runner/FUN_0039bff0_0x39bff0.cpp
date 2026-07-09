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

// Function: FUN_0039bff0
// Address: 0x39bff0 - 0x39c060
void FUN_0039bff0_0x39bff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039bff0_0x39bff0");
#endif

    switch (ctx->pc) {
        case 0x39c018u: goto label_39c018;
        case 0x39c020u: goto label_39c020;
        case 0x39c030u: goto label_39c030;
        case 0x39c038u: goto label_39c038;
        case 0x39c050u: goto label_39c050;
        default: break;
    }

    ctx->pc = 0x39bff0u;

    // 0x39bff0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x39bff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x39bff4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39bff8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x39bff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x39bffc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x39BFFCu;
    {
        const bool branch_taken_0x39bffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFFCu;
        // 0x39c000: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bffc) {
            ctx->pc = 0x39C048u;
            goto label_39c048;
        }
    }
    ctx->pc = 0x39C004u;
    // 0x39c004: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39c004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39c008: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39c008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c00c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x39c00cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x39c010: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x39C010u;
    SET_GPR_U32(ctx, 31, 0x39C018u);
    ctx->pc = 0x39C014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C010u;
    // 0x39c014: 0x8f903938  lw          $s0, 0x3938($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39C010u, 0x39C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C018u;
label_39c018:
    // 0x39c018: 0xc0e1a06  jal         func_386818
    ctx->pc = 0x39C018u;
    SET_GPR_U32(ctx, 31, 0x39C020u);
    ctx->pc = 0x39C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C018u;
    // 0x39c01c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386818u, 0x39C018u, 0x39C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C020u;
label_39c020:
    // 0x39c020: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39c020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39c024: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39c024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c028: 0xc117104  jal         func_45C410
    ctx->pc = 0x39C028u;
    SET_GPR_U32(ctx, 31, 0x39C030u);
    ctx->pc = 0x39C02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C028u;
    // 0x39c02c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x39C028u, 0x39C030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C030u;
label_39c030:
    // 0x39c030: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39C030u;
    SET_GPR_U32(ctx, 31, 0x39C038u);
    ctx->pc = 0x39C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C030u;
    // 0x39c034: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39C030u, 0x39C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C038u;
label_39c038:
    // 0x39c038: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39c038u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c03c: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x39c03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x39c040: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39C040u;
    {
        const bool branch_taken_0x39c040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C040u;
        // 0x39c044: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c040) {
            ctx->pc = 0x39C050u;
            goto label_39c050;
        }
    }
    ctx->pc = 0x39C048u;
label_39c048:
    // 0x39c048: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C048u;
    SET_GPR_U32(ctx, 31, 0x39C050u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C048u, 0x39C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C050u;
label_39c050:
    // 0x39c050: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x39c050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x39c054: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x39c054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x39c058: 0x3e00008  jr          $ra
    ctx->pc = 0x39C058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C058u;
        // 0x39c05c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C060u;
}
