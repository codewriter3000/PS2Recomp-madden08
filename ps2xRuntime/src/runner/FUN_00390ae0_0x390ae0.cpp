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

// Function: FUN_00390ae0
// Address: 0x390ae0 - 0x390b58
void FUN_00390ae0_0x390ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390ae0_0x390ae0");
#endif

    switch (ctx->pc) {
        case 0x390ae0u: goto label_390ae0;
        case 0x390ae4u: goto label_390ae4;
        case 0x390ae8u: goto label_390ae8;
        case 0x390aecu: goto label_390aec;
        case 0x390af0u: goto label_390af0;
        case 0x390af4u: goto label_390af4;
        case 0x390af8u: goto label_390af8;
        case 0x390afcu: goto label_390afc;
        case 0x390b00u: goto label_390b00;
        case 0x390b04u: goto label_390b04;
        case 0x390b08u: goto label_390b08;
        case 0x390b0cu: goto label_390b0c;
        case 0x390b10u: goto label_390b10;
        case 0x390b14u: goto label_390b14;
        case 0x390b18u: goto label_390b18;
        case 0x390b1cu: goto label_390b1c;
        case 0x390b20u: goto label_390b20;
        case 0x390b24u: goto label_390b24;
        case 0x390b28u: goto label_390b28;
        case 0x390b2cu: goto label_390b2c;
        case 0x390b30u: goto label_390b30;
        case 0x390b34u: goto label_390b34;
        case 0x390b38u: goto label_390b38;
        case 0x390b3cu: goto label_390b3c;
        case 0x390b40u: goto label_390b40;
        case 0x390b44u: goto label_390b44;
        case 0x390b48u: goto label_390b48;
        case 0x390b4cu: goto label_390b4c;
        case 0x390b50u: goto label_390b50;
        case 0x390b54u: goto label_390b54;
        default: break;
    }

    ctx->pc = 0x390ae0u;

label_390ae0:
    // 0x390ae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_390ae4:
    // 0x390ae4: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x390ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_390ae8:
    // 0x390ae8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_390aec:
    // 0x390aec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x390aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_390af0:
    // 0x390af0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390af4:
    // 0x390af4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x390af4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390af8:
    // 0x390af8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x390af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_390afc:
    // 0x390afc: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x390afcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_390b00:
    // 0x390b00: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x390b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_390b04:
    // 0x390b04: 0x40f809  jalr        $v0
label_390b08:
    if (ctx->pc == 0x390B08u) {
        ctx->pc = 0x390B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B04u;
        // 0x390b08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390B0Cu;
        goto label_390b0c;
    }
    ctx->pc = 0x390B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390B0Cu);
        ctx->pc = 0x390B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B04u;
        // 0x390b08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390B04u, 0x390B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390B0Cu;
label_390b0c:
    // 0x390b0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x390b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390b10:
    // 0x390b10: 0x8f8334dc  lw          $v1, 0x34DC($gp)
    ctx->pc = 0x390b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13532)));
label_390b14:
    // 0x390b14: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_390b18:
    if (ctx->pc == 0x390B18u) {
        ctx->pc = 0x390B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B14u;
        // 0x390b18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390B1Cu;
        goto label_390b1c;
    }
    ctx->pc = 0x390B14u;
    {
        const bool branch_taken_0x390b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x390B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B14u;
        // 0x390b18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390b14) {
            ctx->pc = 0x390B24u;
            goto label_390b24;
        }
    }
    ctx->pc = 0x390B1Cu;
label_390b1c:
    // 0x390b1c: 0x60f809  jalr        $v1
label_390b20:
    if (ctx->pc == 0x390B20u) {
        ctx->pc = 0x390B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B1Cu;
        // 0x390b20: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390B24u;
        goto label_390b24;
    }
    ctx->pc = 0x390B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x390B24u);
        ctx->pc = 0x390B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B1Cu;
        // 0x390b20: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390B1Cu, 0x390B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390B24u;
label_390b24:
    // 0x390b24: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_390b28:
    if (ctx->pc == 0x390B28u) {
        ctx->pc = 0x390B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B24u;
        // 0x390b28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390B2Cu;
        goto label_390b2c;
    }
    ctx->pc = 0x390B24u;
    {
        const bool branch_taken_0x390b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x390b24) {
            ctx->pc = 0x390B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390B24u;
            // 0x390b28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390B48u;
            goto label_390b48;
        }
    }
    ctx->pc = 0x390B2Cu;
label_390b2c:
    // 0x390b2c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x390b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_390b30:
    // 0x390b30: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x390b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_390b34:
    // 0x390b34: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x390b34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_390b38:
    // 0x390b38: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x390b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_390b3c:
    // 0x390b3c: 0x40f809  jalr        $v0
label_390b40:
    if (ctx->pc == 0x390B40u) {
        ctx->pc = 0x390B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B3Cu;
        // 0x390b40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390B44u;
        goto label_390b44;
    }
    ctx->pc = 0x390B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390B44u);
        ctx->pc = 0x390B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B3Cu;
        // 0x390b40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390B3Cu, 0x390B44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390B44u;
label_390b44:
    // 0x390b44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390b48:
    // 0x390b48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390b4c:
    // 0x390b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390b50:
    // 0x390b50: 0x3e00008  jr          $ra
label_390b54:
    if (ctx->pc == 0x390B54u) {
        ctx->pc = 0x390B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B50u;
        // 0x390b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390B58u;
        goto label_fallthrough_0x390b50;
    }
    ctx->pc = 0x390B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390B50u;
        // 0x390b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x390b50:
    ctx->pc = 0x390B58u;
}
