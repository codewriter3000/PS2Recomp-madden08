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

// Function: FUN_00700210
// Address: 0x700210 - 0x700290
void FUN_00700210_0x700210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00700210_0x700210");
#endif

    switch (ctx->pc) {
        case 0x70022cu: goto label_70022c;
        case 0x700258u: goto label_700258;
        default: break;
    }

    ctx->pc = 0x700210u;

    // 0x700210: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x700210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x700214: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x700214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x700218: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x700218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70021c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x70021cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x700220: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x700220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x700224: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x700224u;
    SET_GPR_U32(ctx, 31, 0x70022Cu);
    ctx->pc = 0x700228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700224u;
    // 0x700228: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x700224u, 0x70022Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70022Cu;
label_70022c:
    // 0x70022c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x70022Cu;
    {
        const bool branch_taken_0x70022c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x700230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70022Cu;
        // 0x700230: 0x9603e398  lhu         $v1, -0x1C68($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294960024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70022c) {
            ctx->pc = 0x70027Cu;
            goto label_70027c;
        }
    }
    ctx->pc = 0x700234u;
    // 0x700234: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x700234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x700238: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x700238u;
    {
        const bool branch_taken_0x700238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700238u;
        // 0x70023c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700238) {
            ctx->pc = 0x70027Cu;
            goto label_70027c;
        }
    }
    ctx->pc = 0x700240u;
    // 0x700240: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x700240u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x700244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700248: 0x24a53558  addiu       $a1, $a1, 0x3558
    ctx->pc = 0x700248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13656));
    // 0x70024c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x70024cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700250: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x700250u;
    SET_GPR_U32(ctx, 31, 0x700258u);
    ctx->pc = 0x700254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700250u;
    // 0x700254: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x700250u, 0x700258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700258u;
label_700258:
    // 0x700258: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x700258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x70025c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x70025Cu;
    {
        const bool branch_taken_0x70025c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x700260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70025Cu;
        // 0x700260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70025c) {
            ctx->pc = 0x700274u;
            goto label_700274;
        }
    }
    ctx->pc = 0x700264u;
    // 0x700264: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x700264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700268: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x700268u;
    {
        const bool branch_taken_0x700268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700268u;
        // 0x70026c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700268) {
            ctx->pc = 0x700274u;
            goto label_700274;
        }
    }
    ctx->pc = 0x700270u;
    // 0x700270: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x700270u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_700274:
    // 0x700274: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x700274u;
    {
        const bool branch_taken_0x700274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x700278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700274u;
        // 0x700278: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700274) {
            ctx->pc = 0x700280u;
            goto label_700280;
        }
    }
    ctx->pc = 0x70027Cu;
label_70027c:
    // 0x70027c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x70027cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_700280:
    // 0x700280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x700280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x700284: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x700284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x700288: 0x3e00008  jr          $ra
    ctx->pc = 0x700288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700288u;
        // 0x70028c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700290u;
}
