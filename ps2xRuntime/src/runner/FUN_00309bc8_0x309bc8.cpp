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

// Function: FUN_00309bc8
// Address: 0x309bc8 - 0x309c48
void FUN_00309bc8_0x309bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00309bc8_0x309bc8");
#endif

    switch (ctx->pc) {
        case 0x309bc8u: goto label_309bc8;
        case 0x309bccu: goto label_309bcc;
        case 0x309bd0u: goto label_309bd0;
        case 0x309bd4u: goto label_309bd4;
        case 0x309bd8u: goto label_309bd8;
        case 0x309bdcu: goto label_309bdc;
        case 0x309be0u: goto label_309be0;
        case 0x309be4u: goto label_309be4;
        case 0x309be8u: goto label_309be8;
        case 0x309becu: goto label_309bec;
        case 0x309bf0u: goto label_309bf0;
        case 0x309bf4u: goto label_309bf4;
        case 0x309bf8u: goto label_309bf8;
        case 0x309bfcu: goto label_309bfc;
        case 0x309c00u: goto label_309c00;
        case 0x309c04u: goto label_309c04;
        case 0x309c08u: goto label_309c08;
        case 0x309c0cu: goto label_309c0c;
        case 0x309c10u: goto label_309c10;
        case 0x309c14u: goto label_309c14;
        case 0x309c18u: goto label_309c18;
        case 0x309c1cu: goto label_309c1c;
        case 0x309c20u: goto label_309c20;
        case 0x309c24u: goto label_309c24;
        case 0x309c28u: goto label_309c28;
        case 0x309c2cu: goto label_309c2c;
        case 0x309c30u: goto label_309c30;
        case 0x309c34u: goto label_309c34;
        case 0x309c38u: goto label_309c38;
        case 0x309c3cu: goto label_309c3c;
        case 0x309c40u: goto label_309c40;
        case 0x309c44u: goto label_309c44;
        default: break;
    }

    ctx->pc = 0x309bc8u;

label_309bc8:
    // 0x309bc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x309bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_309bcc:
    // 0x309bcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x309bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_309bd0:
    // 0x309bd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x309bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_309bd4:
    // 0x309bd4: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
label_309bd8:
    if (ctx->pc == 0x309BD8u) {
        ctx->pc = 0x309BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309BD4u;
        // 0x309bd8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309BDCu;
        goto label_309bdc;
    }
    ctx->pc = 0x309BD4u;
    {
        const bool branch_taken_0x309bd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x309BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309BD4u;
        // 0x309bd8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309bd4) {
            ctx->pc = 0x309C38u;
            goto label_309c38;
        }
    }
    ctx->pc = 0x309BDCu;
label_309bdc:
    // 0x309bdc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x309bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_309be0:
    // 0x309be0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x309be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_309be4:
    // 0x309be4: 0xc0c1d5a  jal         func_307568
label_309be8:
    if (ctx->pc == 0x309BE8u) {
        ctx->pc = 0x309BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309BE4u;
        // 0x309be8: 0x8c443130  lw          $a0, 0x3130($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309BECu;
        goto label_309bec;
    }
    ctx->pc = 0x309BE4u;
    SET_GPR_U32(ctx, 31, 0x309BECu);
    ctx->pc = 0x309BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309BE4u;
    // 0x309be8: 0x8c443130  lw          $a0, 0x3130($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307568u, 0x309BE4u, 0x309BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309BECu;
label_309bec:
    // 0x309bec: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x309becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_309bf0:
    // 0x309bf0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x309bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_309bf4:
    // 0x309bf4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x309bf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_309bf8:
    // 0x309bf8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_309bfc:
    if (ctx->pc == 0x309BFCu) {
        ctx->pc = 0x309BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309BF8u;
        // 0x309bfc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309C00u;
        goto label_309c00;
    }
    ctx->pc = 0x309BF8u;
    {
        const bool branch_taken_0x309bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x309bf8) {
            ctx->pc = 0x309BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309BF8u;
            // 0x309bfc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309C24u;
            goto label_309c24;
        }
    }
    ctx->pc = 0x309C00u;
label_309c00:
    // 0x309c00: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x309c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_309c04:
    // 0x309c04: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x309c04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_309c08:
    // 0x309c08: 0xc0bb736  jal         func_2EDCD8
label_309c0c:
    if (ctx->pc == 0x309C0Cu) {
        ctx->pc = 0x309C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C08u;
        // 0x309c0c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309C10u;
        goto label_309c10;
    }
    ctx->pc = 0x309C08u;
    SET_GPR_U32(ctx, 31, 0x309C10u);
    ctx->pc = 0x309C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309C08u;
    // 0x309c0c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDCD8u, 0x309C08u, 0x309C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309C10u;
label_309c10:
    // 0x309c10: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x309c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_309c14:
    // 0x309c14: 0x8c62307c  lw          $v0, 0x307C($v1)
    ctx->pc = 0x309c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12412)));
label_309c18:
    // 0x309c18: 0x40f809  jalr        $v0
label_309c1c:
    if (ctx->pc == 0x309C1Cu) {
        ctx->pc = 0x309C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C18u;
        // 0x309c1c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309C20u;
        goto label_309c20;
    }
    ctx->pc = 0x309C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x309C20u);
        ctx->pc = 0x309C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C18u;
        // 0x309c1c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309C18u, 0x309C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x309C20u;
label_309c20:
    // 0x309c20: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x309c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_309c24:
    // 0x309c24: 0xc0c9d42  jal         func_327508
label_309c28:
    if (ctx->pc == 0x309C28u) {
        ctx->pc = 0x309C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C24u;
        // 0x309c28: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309C2Cu;
        goto label_309c2c;
    }
    ctx->pc = 0x309C24u;
    SET_GPR_U32(ctx, 31, 0x309C2Cu);
    ctx->pc = 0x309C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309C24u;
    // 0x309c28: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x309C24u, 0x309C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309C2Cu;
label_309c2c:
    // 0x309c2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x309c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_309c30:
    // 0x309c30: 0xc0c9fe0  jal         func_327F80
label_309c34:
    if (ctx->pc == 0x309C34u) {
        ctx->pc = 0x309C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C30u;
        // 0x309c34: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309C38u;
        goto label_309c38;
    }
    ctx->pc = 0x309C30u;
    SET_GPR_U32(ctx, 31, 0x309C38u);
    ctx->pc = 0x309C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309C30u;
    // 0x309c34: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327F80u, 0x309C30u, 0x309C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309C38u;
label_309c38:
    // 0x309c38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x309c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_309c3c:
    // 0x309c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x309c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_309c40:
    // 0x309c40: 0x3e00008  jr          $ra
label_309c44:
    if (ctx->pc == 0x309C44u) {
        ctx->pc = 0x309C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C40u;
        // 0x309c44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x309C48u;
        goto label_fallthrough_0x309c40;
    }
    ctx->pc = 0x309C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x309C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C40u;
        // 0x309c44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x309c40:
    ctx->pc = 0x309C48u;
}
