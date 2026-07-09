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

// Function: FUN_00290ee0
// Address: 0x290ee0 - 0x290fd8
void FUN_00290ee0_0x290ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00290ee0_0x290ee0");
#endif

    switch (ctx->pc) {
        case 0x290fc4u: goto label_290fc4;
        default: break;
    }

    ctx->pc = 0x290ee0u;

    // 0x290ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x290ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x290ee4: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x290ee4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x290ee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x290ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x290eec: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x290eecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x290ef0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x290ef0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x290ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290ef8: 0x15000016  bnez        $t0, . + 4 + (0x16 << 2)
    ctx->pc = 0x290EF8u;
    {
        const bool branch_taken_0x290ef8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x290EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290EF8u;
        // 0x290efc: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290ef8) {
            ctx->pc = 0x290F54u;
            goto label_290f54;
        }
    }
    ctx->pc = 0x290F00u;
    // 0x290f00: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x290f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x290f04: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x290f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x290f08: 0x90620044  lbu         $v0, 0x44($v1)
    ctx->pc = 0x290f08u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885C2Cu));
    // 0x290f0c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x290f0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x290f10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x290F10u;
    {
        const bool branch_taken_0x290f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x290F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290F10u;
        // 0x290f14: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290f10) {
            ctx->pc = 0x290F28u;
            goto label_290f28;
        }
    }
    ctx->pc = 0x290F18u;
    // 0x290f18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x290f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290f1c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x290f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x290f20: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x290F20u;
    {
        const bool branch_taken_0x290f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290F20u;
        // 0x290f24: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290f20) {
            ctx->pc = 0x290FB0u;
            goto label_290fb0;
        }
    }
    ctx->pc = 0x290F28u;
label_290f28:
    // 0x290f28: 0x90670044  lbu         $a3, 0x44($v1)
    ctx->pc = 0x290f28u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x290f2c: 0x90620045  lbu         $v0, 0x45($v1)
    ctx->pc = 0x290f2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 69)));
    // 0x290f30: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x290f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x290f34: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x290f34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x290f38: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x290F38u;
    {
        const bool branch_taken_0x290f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x290F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290F38u;
        // 0x290f3c: 0xa71023  subu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290f38) {
            ctx->pc = 0x290FB0u;
            goto label_290fb0;
        }
    }
    ctx->pc = 0x290F40u;
    // 0x290f40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x290f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x290f44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x290f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x290f48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x290f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x290f4c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x290F4Cu;
    {
        const bool branch_taken_0x290f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290F4Cu;
        // 0x290f50: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290f4c) {
            ctx->pc = 0x290FB0u;
            goto label_290fb0;
        }
    }
    ctx->pc = 0x290F54u;
label_290f54:
    // 0x290f54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x290f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x290f58: 0x15020016  bne         $t0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x290F58u;
    {
        const bool branch_taken_0x290f58 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x290F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290F58u;
        // 0x290f5c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290f58) {
            ctx->pc = 0x290FB4u;
            goto label_290fb4;
        }
    }
    ctx->pc = 0x290F60u;
    // 0x290f60: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x290f60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x290f64: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x290f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x290f68: 0x90620046  lbu         $v0, 0x46($v1)
    ctx->pc = 0x290f68u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885C2Eu));
    // 0x290f6c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x290f6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x290f70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x290F70u;
    {
        const bool branch_taken_0x290f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x290F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290F70u;
        // 0x290f74: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290f70) {
            ctx->pc = 0x290F88u;
            goto label_290f88;
        }
    }
    ctx->pc = 0x290F78u;
    // 0x290f78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x290f78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290f7c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x290f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x290f80: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x290F80u;
    {
        const bool branch_taken_0x290f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290F80u;
        // 0x290f84: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290f80) {
            ctx->pc = 0x290FB0u;
            goto label_290fb0;
        }
    }
    ctx->pc = 0x290F88u;
label_290f88:
    // 0x290f88: 0x90670046  lbu         $a3, 0x46($v1)
    ctx->pc = 0x290f88u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x290f8c: 0x90620047  lbu         $v0, 0x47($v1)
    ctx->pc = 0x290f8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 71)));
    // 0x290f90: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x290f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x290f94: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x290f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x290f98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x290F98u;
    {
        const bool branch_taken_0x290f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x290F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290F98u;
        // 0x290f9c: 0xa71023  subu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290f98) {
            ctx->pc = 0x290FB0u;
            goto label_290fb0;
        }
    }
    ctx->pc = 0x290FA0u;
    // 0x290fa0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x290fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x290fa4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x290fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x290fa8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x290fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x290fac: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x290facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_290fb0:
    // 0x290fb0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x290fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_290fb4:
    // 0x290fb4: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x290FB4u;
    {
        const bool branch_taken_0x290fb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x290FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290FB4u;
        // 0x290fb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290fb4) {
            ctx->pc = 0x290FCCu;
            goto label_290fcc;
        }
    }
    ctx->pc = 0x290FBCu;
    // 0x290fbc: 0xc0a3e1a  jal         func_28F868
    ctx->pc = 0x290FBCu;
    SET_GPR_U32(ctx, 31, 0x290FC4u);
    ctx->pc = 0x290FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290FBCu;
    // 0x290fc0: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F868u, 0x290FBCu, 0x290FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290FC4u;
label_290fc4:
    // 0x290fc4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x290fc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x290fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_290fcc:
    // 0x290fcc: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x290fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x290FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x290FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290FD0u;
        // 0x290fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x290FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x290FD8u;
}
