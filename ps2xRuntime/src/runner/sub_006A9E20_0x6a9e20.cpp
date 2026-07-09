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

// Function: sub_006A9E20
// Address: 0x6a9e20 - 0x6a9ed0
void sub_006A9E20_0x6a9e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A9E20_0x6a9e20");
#endif

    switch (ctx->pc) {
        case 0x6a9e8cu: goto label_6a9e8c;
        case 0x6a9eb8u: goto label_6a9eb8;
        default: break;
    }

    ctx->pc = 0x6a9e20u;

    // 0x6a9e20: 0x8f83b5bc  lw          $v1, -0x4A44($gp)
    ctx->pc = 0x6a9e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948284)));
    // 0x6a9e24: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a9e24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a9e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a9e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a9e2c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6a9e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9e30: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x6a9e30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x6a9e34: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6A9E34u;
    {
        const bool branch_taken_0x6a9e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9E34u;
        // 0x6a9e38: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9e34) {
            ctx->pc = 0x6A9EBCu;
            goto label_6a9ebc;
        }
    }
    ctx->pc = 0x6A9E3Cu;
    // 0x6a9e3c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a9e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a9e40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a9e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a9e44: 0x244222d0  addiu       $v0, $v0, 0x22D0
    ctx->pc = 0x6a9e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8912));
    // 0x6a9e48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a9e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a9e4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a9e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a9e50: 0x800008  jr          $a0
    ctx->pc = 0x6A9E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A9E58u: goto label_6a9e58;
            case 0x6A9EBCu: goto label_6a9ebc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9E50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A9E58u;
label_6a9e58:
    // 0x6a9e58: 0x8f83b5a8  lw          $v1, -0x4A58($gp)
    ctx->pc = 0x6a9e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948264)));
    // 0x6a9e5c: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x6a9e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6a9e60: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6A9E60u;
    {
        const bool branch_taken_0x6a9e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9E60u;
        // 0x6a9e64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9e60) {
            ctx->pc = 0x6A9EC0u;
            goto label_6a9ec0;
        }
    }
    ctx->pc = 0x6A9E68u;
    // 0x6a9e68: 0x8f82b5ac  lw          $v0, -0x4A54($gp)
    ctx->pc = 0x6a9e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948268)));
    // 0x6a9e6c: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x6a9e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a9e70: 0xa4182b  sltu        $v1, $a1, $a0
    ctx->pc = 0x6a9e70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6a9e74: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A9E74u;
    {
        const bool branch_taken_0x6a9e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9E74u;
        // 0x6a9e78: 0x8f82b5b0  lw          $v0, -0x4A50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9e74) {
            ctx->pc = 0x6A9E94u;
            goto label_6a9e94;
        }
    }
    ctx->pc = 0x6A9E7Cu;
    // 0x6a9e7c: 0x9784b5a8  lhu         $a0, -0x4A58($gp)
    ctx->pc = 0x6a9e7cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294948264)));
    // 0x6a9e80: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x6a9e80u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6a9e84: 0xc194668  jal         func_6519A0
    ctx->pc = 0x6A9E84u;
    SET_GPR_U32(ctx, 31, 0x6A9E8Cu);
    ctx->pc = 0x6A9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9E84u;
    // 0x6a9e88: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x6A9E84u, 0x6A9E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9E8Cu;
label_6a9e8c:
    // 0x6a9e8c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6A9E8Cu;
    {
        const bool branch_taken_0x6a9e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9E8Cu;
        // 0x6a9e90: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9e8c) {
            ctx->pc = 0x6A9EBCu;
            goto label_6a9ebc;
        }
    }
    ctx->pc = 0x6A9E94u;
label_6a9e94:
    // 0x6a9e94: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6a9e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a9e98: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x6a9e98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6a9e9c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A9E9Cu;
    {
        const bool branch_taken_0x6a9e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9E9Cu;
        // 0x6a9ea0: 0x9782b5ac  lhu         $v0, -0x4A54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294948268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9e9c) {
            ctx->pc = 0x6A9EBCu;
            goto label_6a9ebc;
        }
    }
    ctx->pc = 0x6A9EA4u;
    // 0x6a9ea4: 0x9784b5a8  lhu         $a0, -0x4A58($gp)
    ctx->pc = 0x6a9ea4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294948264)));
    // 0x6a9ea8: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x6a9ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6a9eac: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x6a9eacu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a9eb0: 0xc1946d2  jal         func_651B48
    ctx->pc = 0x6A9EB0u;
    SET_GPR_U32(ctx, 31, 0x6A9EB8u);
    ctx->pc = 0x6A9EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9EB0u;
    // 0x6a9eb4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B48u, 0x6A9EB0u, 0x6A9EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9EB8u;
label_6a9eb8:
    // 0x6a9eb8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6a9eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6a9ebc:
    // 0x6a9ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a9ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a9ec0:
    // 0x6a9ec0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x6a9ec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9EC4u;
        // 0x6a9ec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9ECCu;
    // 0x6a9ecc: 0x0  nop
    ctx->pc = 0x6a9eccu;
    // NOP
}
