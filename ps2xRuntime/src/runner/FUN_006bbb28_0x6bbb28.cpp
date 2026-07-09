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

// Function: FUN_006bbb28
// Address: 0x6bbb28 - 0x6bbc78
void FUN_006bbb28_0x6bbb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bbb28_0x6bbb28");
#endif

    switch (ctx->pc) {
        case 0x6bbb44u: goto label_6bbb44;
        case 0x6bbba0u: goto label_6bbba0;
        case 0x6bbbd4u: goto label_6bbbd4;
        case 0x6bbbe0u: goto label_6bbbe0;
        case 0x6bbbf8u: goto label_6bbbf8;
        case 0x6bbc00u: goto label_6bbc00;
        default: break;
    }

    ctx->pc = 0x6bbb28u;

    // 0x6bbb28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6bbb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6bbb2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6bbb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6bbb30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6bbb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6bbb34: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6bbb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6bbb38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bbb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bbb3c: 0xc1aee1a  jal         func_6BB868
    ctx->pc = 0x6BBB3Cu;
    SET_GPR_U32(ctx, 31, 0x6BBB44u);
    ctx->pc = 0x6BBB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBB3Cu;
    // 0x6bbb40: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB868u, 0x6BBB3Cu, 0x6BBB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBB44u;
label_6bbb44:
    // 0x6bbb44: 0x8f88b990  lw          $t0, -0x4670($gp)
    ctx->pc = 0x6bbb44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbb48: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6bbb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6bbb4c: 0x2442c730  addiu       $v0, $v0, -0x38D0
    ctx->pc = 0x6bbb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952752));
    // 0x6bbb50: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6bbb50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6bbb54: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x6bbb54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6bbb58: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6bbb58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6bbb5c: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6bbb5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6bbb60: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bbb60u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bbb64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6bbb64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6bbb68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6bbb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbb6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bbb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bbb70: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bbb70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bbb74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6bbb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bbb78: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6bbb78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6bbb7c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6bbb7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6bbb80: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bbb80u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bbb84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6bbb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6bbb88: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6bbb88u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbb8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6bbb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6bbb90: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x6bbb90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6bbb94: 0x8d100024  lw          $s0, 0x24($t0)
    ctx->pc = 0x6bbb94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x6bbb98: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BBB98u;
    SET_GPR_U32(ctx, 31, 0x6BBBA0u);
    ctx->pc = 0x6BBB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBB98u;
    // 0x6bbb9c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BBB98u, 0x6BBBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBBA0u;
label_6bbba0:
    // 0x6bbba0: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6bbba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6bbba4: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6bbba4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6bbba8: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6bbba8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6bbbac: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bbbacu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bbbb0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6bbbb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbbb4: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bbbb4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bbbb8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6bbbb8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbbbc: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6bbbbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6bbbc0: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bbbc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bbbc4: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6bbbc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6bbbc8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6bbbc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbbcc: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BBBCCu;
    SET_GPR_U32(ctx, 31, 0x6BBBD4u);
    ctx->pc = 0x6BBBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBBCCu;
    // 0x6bbbd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BBBCCu, 0x6BBBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBBD4u;
label_6bbbd4:
    // 0x6bbbd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6bbbd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbbd8: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6BBBD8u;
    SET_GPR_U32(ctx, 31, 0x6BBBE0u);
    ctx->pc = 0x6BBBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBBD8u;
    // 0x6bbbdc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6BBBD8u, 0x6BBBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBBE0u;
label_6bbbe0:
    // 0x6bbbe0: 0x8f87b990  lw          $a3, -0x4670($gp)
    ctx->pc = 0x6bbbe0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbbe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6bbbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbbe8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6bbbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbbec: 0x2646ffff  addiu       $a2, $s2, -0x1
    ctx->pc = 0x6bbbecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x6bbbf0: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x6BBBF0u;
    SET_GPR_U32(ctx, 31, 0x6BBBF8u);
    ctx->pc = 0x6BBBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBBF0u;
    // 0x6bbbf4: 0x24e73778  addiu       $a3, $a3, 0x3778 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x6BBBF0u, 0x6BBBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBBF8u;
label_6bbbf8:
    // 0x6bbbf8: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6BBBF8u;
    SET_GPR_U32(ctx, 31, 0x6BBC00u);
    ctx->pc = 0x6BBBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBBF8u;
    // 0x6bbbfc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6BBBF8u, 0x6BBC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBC00u;
label_6bbc00:
    // 0x6bbc00: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bbc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbc04: 0x8c433958  lw          $v1, 0x3958($v0)
    ctx->pc = 0x6bbc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14680)));
    // 0x6bbc08: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6bbc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6bbc0c: 0x2c62002a  sltiu       $v0, $v1, 0x2A
    ctx->pc = 0x6bbc0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x6bbc10: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6BBC10u;
    {
        const bool branch_taken_0x6bbc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBC10u;
        // 0x6bbc14: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbc10) {
            ctx->pc = 0x6BBC60u;
            goto label_6bbc60;
        }
    }
    ctx->pc = 0x6BBC18u;
    // 0x6bbc18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6bbc18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6bbc1c: 0x24425460  addiu       $v0, $v0, 0x5460
    ctx->pc = 0x6bbc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21600));
    // 0x6bbc20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bbc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bbc24: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6bbc24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bbc28: 0x800008  jr          $a0
    ctx->pc = 0x6BBC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6BBC30u: goto label_6bbc30;
            case 0x6BBC3Cu: goto label_6bbc3c;
            case 0x6BBC48u: goto label_6bbc48;
            case 0x6BBC54u: goto label_6bbc54;
            case 0x6BBC60u: goto label_6bbc60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BBC28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6BBC30u;
label_6bbc30:
    // 0x6bbc30: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bbc30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbc34: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6BBC34u;
    {
        const bool branch_taken_0x6bbc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBC34u;
        // 0x6bbc38: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbc34) {
            ctx->pc = 0x6BBC5Cu;
            goto label_6bbc5c;
        }
    }
    ctx->pc = 0x6BBC3Cu;
label_6bbc3c:
    // 0x6bbc3c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bbc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbc40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6BBC40u;
    {
        const bool branch_taken_0x6bbc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBC40u;
        // 0x6bbc44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbc40) {
            ctx->pc = 0x6BBC5Cu;
            goto label_6bbc5c;
        }
    }
    ctx->pc = 0x6BBC48u;
label_6bbc48:
    // 0x6bbc48: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bbc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbc4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6BBC4Cu;
    {
        const bool branch_taken_0x6bbc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBC4Cu;
        // 0x6bbc50: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbc4c) {
            ctx->pc = 0x6BBC5Cu;
            goto label_6bbc5c;
        }
    }
    ctx->pc = 0x6BBC54u;
label_6bbc54:
    // 0x6bbc54: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bbc54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbc58: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6bbc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_6bbc5c:
    // 0x6bbc5c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6bbc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_6bbc60:
    // 0x6bbc60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6bbc60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bbc64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6bbc64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bbc68: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6bbc68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bbc6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bbc6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bbc70: 0x3e00008  jr          $ra
    ctx->pc = 0x6BBC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BBC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBC70u;
        // 0x6bbc74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BBC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BBC78u;
}
