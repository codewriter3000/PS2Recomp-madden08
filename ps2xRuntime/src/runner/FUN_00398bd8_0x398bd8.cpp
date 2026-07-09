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

// Function: FUN_00398bd8
// Address: 0x398bd8 - 0x398c2c
void FUN_00398bd8_0x398bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398bd8_0x398bd8");
#endif

    switch (ctx->pc) {
        case 0x398bd8u: goto label_398bd8;
        case 0x398bdcu: goto label_398bdc;
        case 0x398be0u: goto label_398be0;
        case 0x398be4u: goto label_398be4;
        case 0x398be8u: goto label_398be8;
        case 0x398becu: goto label_398bec;
        case 0x398bf0u: goto label_398bf0;
        case 0x398bf4u: goto label_398bf4;
        case 0x398bf8u: goto label_398bf8;
        case 0x398bfcu: goto label_398bfc;
        case 0x398c00u: goto label_398c00;
        case 0x398c04u: goto label_398c04;
        case 0x398c08u: goto label_398c08;
        case 0x398c0cu: goto label_398c0c;
        case 0x398c10u: goto label_398c10;
        case 0x398c14u: goto label_398c14;
        case 0x398c18u: goto label_398c18;
        case 0x398c1cu: goto label_398c1c;
        case 0x398c20u: goto label_398c20;
        case 0x398c24u: goto label_398c24;
        case 0x398c28u: goto label_398c28;
        default: break;
    }

    ctx->pc = 0x398bd8u;

label_398bd8:
    // 0x398bd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398bdc:
    // 0x398bdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398be0:
    // 0x398be0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_398be4:
    if (ctx->pc == 0x398BE4u) {
        ctx->pc = 0x398BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BE0u;
        // 0x398be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398BE8u;
        goto label_398be8;
    }
    ctx->pc = 0x398BE0u;
    {
        const bool branch_taken_0x398be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BE0u;
        // 0x398be4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398be0) {
            ctx->pc = 0x398C18u;
            goto label_398c18;
        }
    }
    ctx->pc = 0x398BE8u;
label_398be8:
    // 0x398be8: 0xc117230  jal         func_45C8C0
label_398bec:
    if (ctx->pc == 0x398BECu) {
        ctx->pc = 0x398BF0u;
        goto label_398bf0;
    }
    ctx->pc = 0x398BE8u;
    SET_GPR_U32(ctx, 31, 0x398BF0u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x398BE8u, 0x398BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398BF0u;
label_398bf0:
    // 0x398bf0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398bf4:
    // 0x398bf4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x398bf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_398bf8:
    // 0x398bf8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x398bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_398bfc:
    // 0x398bfc: 0xa0f809  jalr        $a1
label_398c00:
    if (ctx->pc == 0x398C00u) {
        ctx->pc = 0x398C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BFCu;
        // 0x398c00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C04u;
        goto label_398c04;
    }
    ctx->pc = 0x398BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398C04u);
        ctx->pc = 0x398C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398BFCu;
        // 0x398c00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398BFCu, 0x398C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398C04u;
label_398c04:
    // 0x398c04: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x398c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_398c08:
    // 0x398c08: 0xc0e9516  jal         func_3A5458
label_398c0c:
    if (ctx->pc == 0x398C0Cu) {
        ctx->pc = 0x398C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C08u;
        // 0x398c0c: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C10u;
        goto label_398c10;
    }
    ctx->pc = 0x398C08u;
    SET_GPR_U32(ctx, 31, 0x398C10u);
    ctx->pc = 0x398C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398C08u;
    // 0x398c0c: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x398C08u, 0x398C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398C10u;
label_398c10:
    // 0x398c10: 0x10000004  b           . + 4 + (0x4 << 2)
label_398c14:
    if (ctx->pc == 0x398C14u) {
        ctx->pc = 0x398C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C10u;
        // 0x398c14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C18u;
        goto label_398c18;
    }
    ctx->pc = 0x398C10u;
    {
        const bool branch_taken_0x398c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C10u;
        // 0x398c14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398c10) {
            ctx->pc = 0x398C24u;
            goto label_398c24;
        }
    }
    ctx->pc = 0x398C18u;
label_398c18:
    // 0x398c18: 0xc0e94f0  jal         func_3A53C0
label_398c1c:
    if (ctx->pc == 0x398C1Cu) {
        ctx->pc = 0x398C20u;
        goto label_398c20;
    }
    ctx->pc = 0x398C18u;
    SET_GPR_U32(ctx, 31, 0x398C20u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398C18u, 0x398C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398C20u;
label_398c20:
    // 0x398c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398c24:
    // 0x398c24: 0x3e00008  jr          $ra
label_398c28:
    if (ctx->pc == 0x398C28u) {
        ctx->pc = 0x398C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C24u;
        // 0x398c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C2Cu;
        goto label_fallthrough_0x398c24;
    }
    ctx->pc = 0x398C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C24u;
        // 0x398c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398c24:
    ctx->pc = 0x398C2Cu;
}
