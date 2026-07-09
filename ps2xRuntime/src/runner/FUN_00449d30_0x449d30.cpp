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

// Function: FUN_00449d30
// Address: 0x449d30 - 0x449d9c
void FUN_00449d30_0x449d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449d30_0x449d30");
#endif

    switch (ctx->pc) {
        case 0x449d30u: goto label_449d30;
        case 0x449d34u: goto label_449d34;
        case 0x449d38u: goto label_449d38;
        case 0x449d3cu: goto label_449d3c;
        case 0x449d40u: goto label_449d40;
        case 0x449d44u: goto label_449d44;
        case 0x449d48u: goto label_449d48;
        case 0x449d4cu: goto label_449d4c;
        case 0x449d50u: goto label_449d50;
        case 0x449d54u: goto label_449d54;
        case 0x449d58u: goto label_449d58;
        case 0x449d5cu: goto label_449d5c;
        case 0x449d60u: goto label_449d60;
        case 0x449d64u: goto label_449d64;
        case 0x449d68u: goto label_449d68;
        case 0x449d6cu: goto label_449d6c;
        case 0x449d70u: goto label_449d70;
        case 0x449d74u: goto label_449d74;
        case 0x449d78u: goto label_449d78;
        case 0x449d7cu: goto label_449d7c;
        case 0x449d80u: goto label_449d80;
        case 0x449d84u: goto label_449d84;
        case 0x449d88u: goto label_449d88;
        case 0x449d8cu: goto label_449d8c;
        case 0x449d90u: goto label_449d90;
        case 0x449d94u: goto label_449d94;
        case 0x449d98u: goto label_449d98;
        default: break;
    }

    ctx->pc = 0x449d30u;

label_449d30:
    // 0x449d30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x449d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_449d34:
    // 0x449d34: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x449d34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_449d38:
    // 0x449d38: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x449d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_449d3c:
    // 0x449d3c: 0x11000013  beqz        $t0, . + 4 + (0x13 << 2)
label_449d40:
    if (ctx->pc == 0x449D40u) {
        ctx->pc = 0x449D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D3Cu;
        // 0x449d40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D44u;
        goto label_449d44;
    }
    ctx->pc = 0x449D3Cu;
    {
        const bool branch_taken_0x449d3c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x449D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D3Cu;
        // 0x449d40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449d3c) {
            ctx->pc = 0x449D8Cu;
            goto label_449d8c;
        }
    }
    ctx->pc = 0x449D44u;
label_449d44:
    // 0x449d44: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x449d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_449d48:
    // 0x449d48: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x449d48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_449d4c:
    // 0x449d4c: 0x24e7e9b8  addiu       $a3, $a3, -0x1648
    ctx->pc = 0x449d4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961592));
label_449d50:
    // 0x449d50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x449d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_449d54:
    // 0x449d54: 0x84640240  lh          $a0, 0x240($v1)
    ctx->pc = 0x449d54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 576)));
label_449d58:
    // 0x449d58: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x449d58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_449d5c:
    // 0x449d5c: 0x8c620244  lw          $v0, 0x244($v1)
    ctx->pc = 0x449d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 580)));
label_449d60:
    // 0x449d60: 0x40f809  jalr        $v0
label_449d64:
    if (ctx->pc == 0x449D64u) {
        ctx->pc = 0x449D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D60u;
        // 0x449d64: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D68u;
        goto label_449d68;
    }
    ctx->pc = 0x449D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449D68u);
        ctx->pc = 0x449D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D60u;
        // 0x449d64: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449D60u, 0x449D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449D68u;
label_449d68:
    // 0x449d68: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x449d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_449d6c:
    // 0x449d6c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x449d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_449d70:
    // 0x449d70: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
label_449d74:
    if (ctx->pc == 0x449D74u) {
        ctx->pc = 0x449D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D70u;
        // 0x449d74: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D78u;
        goto label_449d78;
    }
    ctx->pc = 0x449D70u;
    {
        const bool branch_taken_0x449d70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x449D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D70u;
        // 0x449d74: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449d70) {
            ctx->pc = 0x449D90u;
            goto label_449d90;
        }
    }
    ctx->pc = 0x449D78u;
label_449d78:
    // 0x449d78: 0xc1bd160  jal         func_6F4580
label_449d7c:
    if (ctx->pc == 0x449D7Cu) {
        ctx->pc = 0x449D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D78u;
        // 0x449d7c: 0x24040087  addiu       $a0, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D80u;
        goto label_449d80;
    }
    ctx->pc = 0x449D78u;
    SET_GPR_U32(ctx, 31, 0x449D80u);
    ctx->pc = 0x449D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449D78u;
    // 0x449d7c: 0x24040087  addiu       $a0, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x449D78u, 0x449D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449D80u;
label_449d80:
    // 0x449d80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x449d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_449d84:
    // 0x449d84: 0x384303ff  xori        $v1, $v0, 0x3FF
    ctx->pc = 0x449d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
label_449d88:
    // 0x449d88: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x449d88u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_449d8c:
    // 0x449d8c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x449d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_449d90:
    // 0x449d90: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x449d90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_449d94:
    // 0x449d94: 0x3e00008  jr          $ra
label_449d98:
    if (ctx->pc == 0x449D98u) {
        ctx->pc = 0x449D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D94u;
        // 0x449d98: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449D9Cu;
        goto label_fallthrough_0x449d94;
    }
    ctx->pc = 0x449D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449D94u;
        // 0x449d98: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x449d94:
    ctx->pc = 0x449D9Cu;
}
