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

// Function: sub_0068DD10
// Address: 0x68dd10 - 0x68de18
void sub_0068DD10_0x68dd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068DD10_0x68dd10");
#endif

    switch (ctx->pc) {
        case 0x68dd88u: goto label_68dd88;
        case 0x68ddc8u: goto label_68ddc8;
        case 0x68dde0u: goto label_68dde0;
        case 0x68ddfcu: goto label_68ddfc;
        default: break;
    }

    ctx->pc = 0x68dd10u;

    // 0x68dd10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68dd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68dd14: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68dd14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68dd18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68dd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68dd1c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x68dd1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dd20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68dd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68dd24: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x68dd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x68dd28: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x68DD28u;
    {
        const bool branch_taken_0x68dd28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DD28u;
        // 0x68dd2c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dd28) {
            ctx->pc = 0x68DD90u;
            goto label_68dd90;
        }
    }
    ctx->pc = 0x68DD30u;
    // 0x68dd30: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x68dd30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x68dd34: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68DD34u;
    {
        const bool branch_taken_0x68dd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68dd34) {
            ctx->pc = 0x68DD54u;
            goto label_68dd54;
        }
    }
    ctx->pc = 0x68DD3Cu;
    // 0x68dd3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68dd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68dd40: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x68dd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x68dd44: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x68DD44u;
    {
        const bool branch_taken_0x68dd44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DD44u;
        // 0x68dd48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dd44) {
            ctx->pc = 0x68DD7Cu;
            goto label_68dd7c;
        }
    }
    ctx->pc = 0x68DD4Cu;
    // 0x68dd4c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x68DD4Cu;
    {
        const bool branch_taken_0x68dd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DD4Cu;
        // 0x68dd50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dd4c) {
            ctx->pc = 0x68DE08u;
            goto label_68de08;
        }
    }
    ctx->pc = 0x68DD54u;
label_68dd54:
    // 0x68dd54: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68dd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68dd58: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x68dd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x68dd5c: 0x5082001c  beql        $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x68DD5Cu;
    {
        const bool branch_taken_0x68dd5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x68dd5c) {
            ctx->pc = 0x68DD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68DD5Cu;
            // 0x68dd60: 0x8d07000c  lw          $a3, 0xC($t0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68DDD0u;
            goto label_68ddd0;
        }
    }
    ctx->pc = 0x68DD64u;
    // 0x68dd64: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68dd68: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x68dd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x68dd6c: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x68DD6Cu;
    {
        const bool branch_taken_0x68dd6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DD6Cu;
        // 0x68dd70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dd6c) {
            ctx->pc = 0x68DDE8u;
            goto label_68dde8;
        }
    }
    ctx->pc = 0x68DD74u;
    // 0x68dd74: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x68DD74u;
    {
        const bool branch_taken_0x68dd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DD74u;
        // 0x68dd78: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dd74) {
            ctx->pc = 0x68DE08u;
            goto label_68de08;
        }
    }
    ctx->pc = 0x68DD7Cu;
label_68dd7c:
    // 0x68dd7c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x68dd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x68dd80: 0xc1a3638  jal         func_68D8E0
    ctx->pc = 0x68DD80u;
    SET_GPR_U32(ctx, 31, 0x68DD88u);
    ctx->pc = 0x68DD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DD80u;
    // 0x68dd84: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D8E0u, 0x68DD80u, 0x68DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DD88u;
label_68dd88:
    // 0x68dd88: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x68DD88u;
    {
        const bool branch_taken_0x68dd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DD88u;
        // 0x68dd8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dd88) {
            ctx->pc = 0x68DE04u;
            goto label_68de04;
        }
    }
    ctx->pc = 0x68DD90u;
label_68dd90:
    // 0x68dd90: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x68dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x68dd94: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x68dd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x68dd98: 0x8d0b000c  lw          $t3, 0xC($t0)
    ctx->pc = 0x68dd98u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x68dd9c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x68dd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68dda0: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x68dda0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x68dda4: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x68dda4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x68dda8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x68dda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x68ddac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x68ddacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x68ddb0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x68ddb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x68ddb4: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x68ddb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x68ddb8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x68ddb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x68ddbc: 0x8d080008  lw          $t0, 0x8($t0)
    ctx->pc = 0x68ddbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x68ddc0: 0xc1a366c  jal         func_68D9B0
    ctx->pc = 0x68DDC0u;
    SET_GPR_U32(ctx, 31, 0x68DDC8u);
    ctx->pc = 0x68DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DDC0u;
    // 0x68ddc4: 0x8d690008  lw          $t1, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D9B0u, 0x68DDC0u, 0x68DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DDC8u;
label_68ddc8:
    // 0x68ddc8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x68DDC8u;
    {
        const bool branch_taken_0x68ddc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DDC8u;
        // 0x68ddcc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ddc8) {
            ctx->pc = 0x68DE00u;
            goto label_68de00;
        }
    }
    ctx->pc = 0x68DDD0u;
label_68ddd0:
    // 0x68ddd0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x68ddd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x68ddd4: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x68ddd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x68ddd8: 0xc1a36c0  jal         func_68DB00
    ctx->pc = 0x68DDD8u;
    SET_GPR_U32(ctx, 31, 0x68DDE0u);
    ctx->pc = 0x68DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DDD8u;
    // 0x68dddc: 0x8d060008  lw          $a2, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68DB00u, 0x68DDD8u, 0x68DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DDE0u;
label_68dde0:
    // 0x68dde0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x68DDE0u;
    {
        const bool branch_taken_0x68dde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DDE0u;
        // 0x68dde4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dde0) {
            ctx->pc = 0x68DE00u;
            goto label_68de00;
        }
    }
    ctx->pc = 0x68DDE8u;
label_68dde8:
    // 0x68dde8: 0x8d07000c  lw          $a3, 0xC($t0)
    ctx->pc = 0x68dde8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x68ddec: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x68ddecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x68ddf0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x68ddf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x68ddf4: 0xc1a3702  jal         func_68DC08
    ctx->pc = 0x68DDF4u;
    SET_GPR_U32(ctx, 31, 0x68DDFCu);
    ctx->pc = 0x68DDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DDF4u;
    // 0x68ddf8: 0x8d060008  lw          $a2, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68DC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68DC08u, 0x68DDF4u, 0x68DDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DDFCu;
label_68ddfc:
    // 0x68ddfc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x68ddfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_68de00:
    // 0x68de00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68de00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_68de04:
    // 0x68de04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68de04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_68de08:
    // 0x68de08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68de08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68de0c: 0x3e00008  jr          $ra
    ctx->pc = 0x68DE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DE0Cu;
        // 0x68de10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68DE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68DE14u;
    // 0x68de14: 0x0  nop
    ctx->pc = 0x68de14u;
    // NOP
}
