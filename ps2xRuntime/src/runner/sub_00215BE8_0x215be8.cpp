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

// Function: sub_00215BE8
// Address: 0x215be8 - 0x215c98
void sub_00215BE8_0x215be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215BE8_0x215be8");
#endif

    switch (ctx->pc) {
        case 0x215c08u: goto label_215c08;
        case 0x215c28u: goto label_215c28;
        case 0x215c40u: goto label_215c40;
        case 0x215c58u: goto label_215c58;
        case 0x215c70u: goto label_215c70;
        case 0x215c88u: goto label_215c88;
        default: break;
    }

    ctx->pc = 0x215be8u;

    // 0x215be8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215bec: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x215becu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x215bf0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215bf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215bf8: 0x24a5a810  addiu       $a1, $a1, -0x57F0
    ctx->pc = 0x215bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944784));
    // 0x215bfc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x215bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215c00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215C00u;
    SET_GPR_U32(ctx, 31, 0x215C08u);
    ctx->pc = 0x215C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215C00u;
    // 0x215c04: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215C00u, 0x215C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C08u;
label_215c08:
    // 0x215c08: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x215c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x215c0c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x215C0Cu;
    {
        const bool branch_taken_0x215c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C0Cu;
        // 0x215c10: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215c0c) {
            ctx->pc = 0x215C88u;
            goto label_215c88;
        }
    }
    ctx->pc = 0x215C14u;
    // 0x215c14: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x215c14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x215c18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215c1c: 0x24a5a848  addiu       $a1, $a1, -0x57B8
    ctx->pc = 0x215c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944840));
    // 0x215c20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215C20u;
    SET_GPR_U32(ctx, 31, 0x215C28u);
    ctx->pc = 0x215C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215C20u;
    // 0x215c24: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215C20u, 0x215C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C28u;
label_215c28:
    // 0x215c28: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x215C28u;
    {
        const bool branch_taken_0x215c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C28u;
        // 0x215c2c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215c28) {
            ctx->pc = 0x215C8Cu;
            goto label_215c8c;
        }
    }
    ctx->pc = 0x215C30u;
    // 0x215c30: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x215c30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x215c34: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x215c34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x215c38: 0xc085522  jal         func_215488
    ctx->pc = 0x215C38u;
    SET_GPR_U32(ctx, 31, 0x215C40u);
    ctx->pc = 0x215C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215C38u;
    // 0x215c3c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215488u, 0x215C38u, 0x215C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C40u;
label_215c40:
    // 0x215c40: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x215C40u;
    {
        const bool branch_taken_0x215c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C40u;
        // 0x215c44: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215c40) {
            ctx->pc = 0x215C8Cu;
            goto label_215c8c;
        }
    }
    ctx->pc = 0x215C48u;
    // 0x215c48: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x215c48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x215c4c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x215c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x215c50: 0xc08556c  jal         func_2155B0
    ctx->pc = 0x215C50u;
    SET_GPR_U32(ctx, 31, 0x215C58u);
    ctx->pc = 0x215C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215C50u;
    // 0x215c54: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2155B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2155B0u, 0x215C50u, 0x215C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C58u;
label_215c58:
    // 0x215c58: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x215C58u;
    {
        const bool branch_taken_0x215c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C58u;
        // 0x215c5c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215c58) {
            ctx->pc = 0x215C8Cu;
            goto label_215c8c;
        }
    }
    ctx->pc = 0x215C60u;
    // 0x215c60: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x215c60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x215c64: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x215c64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x215c68: 0xc085666  jal         func_215998
    ctx->pc = 0x215C68u;
    SET_GPR_U32(ctx, 31, 0x215C70u);
    ctx->pc = 0x215C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215C68u;
    // 0x215c6c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215998u, 0x215C68u, 0x215C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C70u;
label_215c70:
    // 0x215c70: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x215C70u;
    {
        const bool branch_taken_0x215c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C70u;
        // 0x215c74: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215c70) {
            ctx->pc = 0x215C8Cu;
            goto label_215c8c;
        }
    }
    ctx->pc = 0x215C78u;
    // 0x215c78: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x215c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x215c7c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x215c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x215c80: 0xc0856b0  jal         func_215AC0
    ctx->pc = 0x215C80u;
    SET_GPR_U32(ctx, 31, 0x215C88u);
    ctx->pc = 0x215C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215C80u;
    // 0x215c84: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AC0u, 0x215C80u, 0x215C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215C88u;
label_215c88:
    // 0x215c88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_215c8c:
    // 0x215c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x215C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215C8Cu;
        // 0x215c90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215C94u;
    // 0x215c94: 0x0  nop
    ctx->pc = 0x215c94u;
    // NOP
}
