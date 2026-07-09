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

// Function: FUN_006e9b20
// Address: 0x6e9b20 - 0x6e9b84
void FUN_006e9b20_0x6e9b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e9b20_0x6e9b20");
#endif

    switch (ctx->pc) {
        case 0x6e9b20u: goto label_6e9b20;
        case 0x6e9b24u: goto label_6e9b24;
        case 0x6e9b28u: goto label_6e9b28;
        case 0x6e9b2cu: goto label_6e9b2c;
        case 0x6e9b30u: goto label_6e9b30;
        case 0x6e9b34u: goto label_6e9b34;
        case 0x6e9b38u: goto label_6e9b38;
        case 0x6e9b3cu: goto label_6e9b3c;
        case 0x6e9b40u: goto label_6e9b40;
        case 0x6e9b44u: goto label_6e9b44;
        case 0x6e9b48u: goto label_6e9b48;
        case 0x6e9b4cu: goto label_6e9b4c;
        case 0x6e9b50u: goto label_6e9b50;
        case 0x6e9b54u: goto label_6e9b54;
        case 0x6e9b58u: goto label_6e9b58;
        case 0x6e9b5cu: goto label_6e9b5c;
        case 0x6e9b60u: goto label_6e9b60;
        case 0x6e9b64u: goto label_6e9b64;
        case 0x6e9b68u: goto label_6e9b68;
        case 0x6e9b6cu: goto label_6e9b6c;
        case 0x6e9b70u: goto label_6e9b70;
        case 0x6e9b74u: goto label_6e9b74;
        case 0x6e9b78u: goto label_6e9b78;
        case 0x6e9b7cu: goto label_6e9b7c;
        case 0x6e9b80u: goto label_6e9b80;
        default: break;
    }

    ctx->pc = 0x6e9b20u;

label_6e9b20:
    // 0x6e9b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6e9b24:
    // 0x6e9b24: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6e9b24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6e9b28:
    // 0x6e9b28: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_6e9b2c:
    if (ctx->pc == 0x6E9B2Cu) {
        ctx->pc = 0x6E9B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B28u;
        // 0x6e9b2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B30u;
        goto label_6e9b30;
    }
    ctx->pc = 0x6E9B28u;
    {
        const bool branch_taken_0x6e9b28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B28u;
        // 0x6e9b2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9b28) {
            ctx->pc = 0x6E9B48u;
            goto label_6e9b48;
        }
    }
    ctx->pc = 0x6E9B30u;
label_6e9b30:
    // 0x6e9b30: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e9b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_6e9b34:
    // 0x6e9b34: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x6e9b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_6e9b38:
    // 0x6e9b38: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_6e9b3c:
    if (ctx->pc == 0x6E9B3Cu) {
        ctx->pc = 0x6E9B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B38u;
        // 0x6e9b3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B40u;
        goto label_6e9b40;
    }
    ctx->pc = 0x6E9B38u;
    {
        const bool branch_taken_0x6e9b38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E9B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B38u;
        // 0x6e9b3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9b38) {
            ctx->pc = 0x6E9B54u;
            goto label_6e9b54;
        }
    }
    ctx->pc = 0x6E9B40u;
label_6e9b40:
    // 0x6e9b40: 0x1000000e  b           . + 4 + (0xE << 2)
label_6e9b44:
    if (ctx->pc == 0x6E9B44u) {
        ctx->pc = 0x6E9B48u;
        goto label_6e9b48;
    }
    ctx->pc = 0x6E9B40u;
    {
        const bool branch_taken_0x6e9b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9b40) {
            ctx->pc = 0x6E9B7Cu;
            goto label_6e9b7c;
        }
    }
    ctx->pc = 0x6E9B48u;
label_6e9b48:
    // 0x6e9b48: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6e9b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_6e9b4c:
    // 0x6e9b4c: 0x1000000a  b           . + 4 + (0xA << 2)
label_6e9b50:
    if (ctx->pc == 0x6E9B50u) {
        ctx->pc = 0x6E9B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B4Cu;
        // 0x6e9b50: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B54u;
        goto label_6e9b54;
    }
    ctx->pc = 0x6E9B4Cu;
    {
        const bool branch_taken_0x6e9b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B4Cu;
        // 0x6e9b50: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9b4c) {
            ctx->pc = 0x6E9B78u;
            goto label_6e9b78;
        }
    }
    ctx->pc = 0x6E9B54u;
label_6e9b54:
    // 0x6e9b54: 0x8f82c670  lw          $v0, -0x3990($gp)
    ctx->pc = 0x6e9b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952560)));
label_6e9b58:
    // 0x6e9b58: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_6e9b5c:
    if (ctx->pc == 0x6E9B5Cu) {
        ctx->pc = 0x6E9B60u;
        goto label_6e9b60;
    }
    ctx->pc = 0x6E9B58u;
    {
        const bool branch_taken_0x6e9b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9b58) {
            ctx->pc = 0x6E9B7Cu;
            goto label_6e9b7c;
        }
    }
    ctx->pc = 0x6E9B60u;
label_6e9b60:
    // 0x6e9b60: 0xc46f0010  lwc1        $f15, 0x10($v1)
    ctx->pc = 0x6e9b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_6e9b64:
    // 0x6e9b64: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6e9b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6e9b68:
    // 0x6e9b68: 0xc46c0008  lwc1        $f12, 0x8($v1)
    ctx->pc = 0x6e9b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_6e9b6c:
    // 0x6e9b6c: 0xc46d0004  lwc1        $f13, 0x4($v1)
    ctx->pc = 0x6e9b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_6e9b70:
    // 0x6e9b70: 0x40f809  jalr        $v0
label_6e9b74:
    if (ctx->pc == 0x6E9B74u) {
        ctx->pc = 0x6E9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B70u;
        // 0x6e9b74: 0xc46e000c  lwc1        $f14, 0xC($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B78u;
        goto label_6e9b78;
    }
    ctx->pc = 0x6E9B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6E9B78u);
        ctx->pc = 0x6E9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B70u;
        // 0x6e9b74: 0xc46e000c  lwc1        $f14, 0xC($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9B70u, 0x6E9B78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6E9B78u;
label_6e9b78:
    // 0x6e9b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6e9b7c:
    // 0x6e9b7c: 0x3e00008  jr          $ra
label_6e9b80:
    if (ctx->pc == 0x6E9B80u) {
        ctx->pc = 0x6E9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B7Cu;
        // 0x6e9b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B84u;
        goto label_fallthrough_0x6e9b7c;
    }
    ctx->pc = 0x6E9B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B7Cu;
        // 0x6e9b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6e9b7c:
    ctx->pc = 0x6E9B84u;
}
