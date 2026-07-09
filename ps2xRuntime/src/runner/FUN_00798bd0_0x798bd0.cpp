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

// Function: FUN_00798bd0
// Address: 0x798bd0 - 0x798ca0
void FUN_00798bd0_0x798bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00798bd0_0x798bd0");
#endif

    switch (ctx->pc) {
        case 0x798c10u: goto label_798c10;
        case 0x798c34u: goto label_798c34;
        case 0x798c40u: goto label_798c40;
        case 0x798c64u: goto label_798c64;
        case 0x798c80u: goto label_798c80;
        case 0x798c88u: goto label_798c88;
        default: break;
    }

    ctx->pc = 0x798bd0u;

    // 0x798bd0: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x798bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x798bd4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x798bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x798bd8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x798bd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x798bdc: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x798bdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x798be0: 0x8c660a34  lw          $a2, 0xA34($v1)
    ctx->pc = 0x798be0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2612)));
    // 0x798be4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x798be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x798be8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x798be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x798bec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x798becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x798bf0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x798bf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798bf4: 0x1a20001d  blez        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x798BF4u;
    {
        const bool branch_taken_0x798bf4 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x798BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798BF4u;
        // 0x798bf8: 0xc48021  addu        $s0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798bf4) {
            ctx->pc = 0x798C6Cu;
            goto label_798c6c;
        }
    }
    ctx->pc = 0x798BFCu;
    // 0x798bfc: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x798bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x798c00: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x798C00u;
    {
        const bool branch_taken_0x798c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x798C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798C00u;
        // 0x798c04: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798c00) {
            ctx->pc = 0x798C44u;
            goto label_798c44;
        }
    }
    ctx->pc = 0x798C08u;
    // 0x798c08: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x798C08u;
    SET_GPR_U32(ctx, 31, 0x798C10u);
    ctx->pc = 0x798C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798C08u;
    // 0x798c0c: 0x24040120  addiu       $a0, $zero, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x798C08u, 0x798C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798C10u;
label_798c10:
    // 0x798c10: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x798c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x798c14: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x798c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x798c18: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x798c18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x798c1c: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x798c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x798c20: 0xa4440018  sh          $a0, 0x18($v0)
    ctx->pc = 0x798c20u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x798c24: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x798c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x798c28: 0xa060001a  sb          $zero, 0x1A($v1)
    ctx->pc = 0x798c28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x798c2c: 0xc1e6f0e  jal         func_79BC38
    ctx->pc = 0x798C2Cu;
    SET_GPR_U32(ctx, 31, 0x798C34u);
    ctx->pc = 0x798C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798C2Cu;
    // 0x798c30: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BC38u, 0x798C2Cu, 0x798C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798C34u;
label_798c34:
    // 0x798c34: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x798c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x798c38: 0xc1e6f34  jal         func_79BCD0
    ctx->pc = 0x798C38u;
    SET_GPR_U32(ctx, 31, 0x798C40u);
    ctx->pc = 0x798C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798C38u;
    // 0x798c3c: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BCD0u, 0x798C38u, 0x798C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798C40u;
label_798c40:
    // 0x798c40: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x798c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_798c44:
    // 0x798c44: 0x112200  sll         $a0, $s1, 8
    ctx->pc = 0x798c44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x798c48: 0x9443021e  lhu         $v1, 0x21E($v0)
    ctx->pc = 0x798c48u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 542)));
    // 0x798c4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x798c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798c50: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x798c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x798c54: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x798c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x798c58: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x798c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x798c5c: 0xc1e6f20  jal         func_79BC80
    ctx->pc = 0x798C5Cu;
    SET_GPR_U32(ctx, 31, 0x798C64u);
    ctx->pc = 0x798C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798C5Cu;
    // 0x798c60: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BC80u, 0x798C5Cu, 0x798C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798C64u;
label_798c64:
    // 0x798c64: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x798C64u;
    {
        const bool branch_taken_0x798c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x798C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798C64u;
        // 0x798c68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798c64) {
            ctx->pc = 0x798C90u;
            goto label_798c90;
        }
    }
    ctx->pc = 0x798C6Cu;
label_798c6c:
    // 0x798c6c: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x798c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x798c70: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x798C70u;
    {
        const bool branch_taken_0x798c70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x798c70) {
            ctx->pc = 0x798C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798C70u;
            // 0x798c74: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798C90u;
            goto label_798c90;
        }
    }
    ctx->pc = 0x798C78u;
    // 0x798c78: 0xc1e6f4e  jal         func_79BD38
    ctx->pc = 0x798C78u;
    SET_GPR_U32(ctx, 31, 0x798C80u);
    ctx->pc = 0x798C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798C78u;
    // 0x798c7c: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BD38u, 0x798C78u, 0x798C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798C80u;
label_798c80:
    // 0x798c80: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x798C80u;
    SET_GPR_U32(ctx, 31, 0x798C88u);
    ctx->pc = 0x798C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798C80u;
    // 0x798c84: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x798C80u, 0x798C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798C88u;
label_798c88:
    // 0x798c88: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x798c88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x798c8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x798c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_798c90:
    // 0x798c90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x798c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x798c94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x798c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x798c98: 0x3e00008  jr          $ra
    ctx->pc = 0x798C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x798C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798C98u;
        // 0x798c9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x798CA0u;
}
