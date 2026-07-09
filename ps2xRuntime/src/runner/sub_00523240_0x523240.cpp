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

// Function: sub_00523240
// Address: 0x523240 - 0x5232a8
void sub_00523240_0x523240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00523240_0x523240");
#endif

    switch (ctx->pc) {
        case 0x523278u: goto label_523278;
        case 0x523288u: goto label_523288;
        case 0x523298u: goto label_523298;
        default: break;
    }

    ctx->pc = 0x523240u;

    // 0x523240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x523240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x523244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x523244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x523248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52324c: 0x8ca30098  lw          $v1, 0x98($a1)
    ctx->pc = 0x52324cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 152)));
    // 0x523250: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x523250u;
    {
        const bool branch_taken_0x523250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x523250) {
            ctx->pc = 0x523280u;
            goto label_523280;
        }
    }
    ctx->pc = 0x523258u;
    // 0x523258: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x523258u;
    {
        const bool branch_taken_0x523258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523258u;
        // 0x52325c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523258) {
            ctx->pc = 0x523270u;
            goto label_523270;
        }
    }
    ctx->pc = 0x523260u;
    // 0x523260: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x523260u;
    {
        const bool branch_taken_0x523260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x523264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523260u;
        // 0x523264: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523260) {
            ctx->pc = 0x523290u;
            goto label_523290;
        }
    }
    ctx->pc = 0x523268u;
    // 0x523268: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x523268u;
    {
        const bool branch_taken_0x523268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x523268) {
            ctx->pc = 0x52329Cu;
            goto label_52329c;
        }
    }
    ctx->pc = 0x523270u;
label_523270:
    // 0x523270: 0xc1ebe0c  jal         func_7AF830
    ctx->pc = 0x523270u;
    SET_GPR_U32(ctx, 31, 0x523278u);
    ctx->pc = 0x7AF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF830u, 0x523270u, 0x523278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523278u;
label_523278:
    // 0x523278: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x523278u;
    {
        const bool branch_taken_0x523278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523278u;
        // 0x52327c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523278) {
            ctx->pc = 0x52329Cu;
            goto label_52329c;
        }
    }
    ctx->pc = 0x523280u;
label_523280:
    // 0x523280: 0xc1ebd86  jal         func_7AF618
    ctx->pc = 0x523280u;
    SET_GPR_U32(ctx, 31, 0x523288u);
    ctx->pc = 0x7AF618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF618u, 0x523280u, 0x523288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523288u;
label_523288:
    // 0x523288: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x523288u;
    {
        const bool branch_taken_0x523288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523288u;
        // 0x52328c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523288) {
            ctx->pc = 0x52329Cu;
            goto label_52329c;
        }
    }
    ctx->pc = 0x523290u;
label_523290:
    // 0x523290: 0xc1ebcc2  jal         func_7AF308
    ctx->pc = 0x523290u;
    SET_GPR_U32(ctx, 31, 0x523298u);
    ctx->pc = 0x7AF308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF308u, 0x523290u, 0x523298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523298u;
label_523298:
    // 0x523298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_52329c:
    // 0x52329c: 0x3e00008  jr          $ra
    ctx->pc = 0x52329Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5232A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52329Cu;
        // 0x5232a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52329Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5232A4u;
    // 0x5232a4: 0x0  nop
    ctx->pc = 0x5232a4u;
    // NOP
}
