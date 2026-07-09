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

// Function: FUN_007b3bf8
// Address: 0x7b3bf8 - 0x7b3ca8
void FUN_007b3bf8_0x7b3bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3bf8_0x7b3bf8");
#endif

    switch (ctx->pc) {
        case 0x7b3bf8u: goto label_7b3bf8;
        case 0x7b3bfcu: goto label_7b3bfc;
        case 0x7b3c00u: goto label_7b3c00;
        case 0x7b3c04u: goto label_7b3c04;
        case 0x7b3c08u: goto label_7b3c08;
        case 0x7b3c0cu: goto label_7b3c0c;
        case 0x7b3c10u: goto label_7b3c10;
        case 0x7b3c14u: goto label_7b3c14;
        case 0x7b3c18u: goto label_7b3c18;
        case 0x7b3c1cu: goto label_7b3c1c;
        case 0x7b3c20u: goto label_7b3c20;
        case 0x7b3c24u: goto label_7b3c24;
        case 0x7b3c28u: goto label_7b3c28;
        case 0x7b3c2cu: goto label_7b3c2c;
        case 0x7b3c30u: goto label_7b3c30;
        case 0x7b3c34u: goto label_7b3c34;
        case 0x7b3c38u: goto label_7b3c38;
        case 0x7b3c3cu: goto label_7b3c3c;
        case 0x7b3c40u: goto label_7b3c40;
        case 0x7b3c44u: goto label_7b3c44;
        case 0x7b3c48u: goto label_7b3c48;
        case 0x7b3c4cu: goto label_7b3c4c;
        case 0x7b3c50u: goto label_7b3c50;
        case 0x7b3c54u: goto label_7b3c54;
        case 0x7b3c58u: goto label_7b3c58;
        case 0x7b3c5cu: goto label_7b3c5c;
        case 0x7b3c60u: goto label_7b3c60;
        case 0x7b3c64u: goto label_7b3c64;
        case 0x7b3c68u: goto label_7b3c68;
        case 0x7b3c6cu: goto label_7b3c6c;
        case 0x7b3c70u: goto label_7b3c70;
        case 0x7b3c74u: goto label_7b3c74;
        case 0x7b3c78u: goto label_7b3c78;
        case 0x7b3c7cu: goto label_7b3c7c;
        case 0x7b3c80u: goto label_7b3c80;
        case 0x7b3c84u: goto label_7b3c84;
        case 0x7b3c88u: goto label_7b3c88;
        case 0x7b3c8cu: goto label_7b3c8c;
        case 0x7b3c90u: goto label_7b3c90;
        case 0x7b3c94u: goto label_7b3c94;
        case 0x7b3c98u: goto label_7b3c98;
        case 0x7b3c9cu: goto label_7b3c9c;
        case 0x7b3ca0u: goto label_7b3ca0;
        case 0x7b3ca4u: goto label_7b3ca4;
        default: break;
    }

    ctx->pc = 0x7b3bf8u;

label_7b3bf8:
    // 0x7b3bf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b3bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7b3bfc:
    // 0x7b3bfc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7b3bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b3c00:
    // 0x7b3c00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b3c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7b3c04:
    // 0x7b3c04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b3c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7b3c08:
    // 0x7b3c08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b3c08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b3c0c:
    // 0x7b3c0c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b3c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7b3c10:
    // 0x7b3c10: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
label_7b3c14:
    if (ctx->pc == 0x7B3C14u) {
        ctx->pc = 0x7B3C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3C10u;
        // 0x7b3c14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3C18u;
        goto label_7b3c18;
    }
    ctx->pc = 0x7B3C10u;
    {
        const bool branch_taken_0x7b3c10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3C10u;
        // 0x7b3c14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3c10) {
            ctx->pc = 0x7B3C44u;
            goto label_7b3c44;
        }
    }
    ctx->pc = 0x7B3C18u;
label_7b3c18:
    // 0x7b3c18: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7b3c18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3c1c:
    // 0x7b3c1c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x7b3c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b3c20:
    // 0x7b3c20: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b3c20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_7b3c24:
    // 0x7b3c24: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x7b3c24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7b3c28:
    // 0x7b3c28: 0x24622ae8  addiu       $v0, $v1, 0x2AE8
    ctx->pc = 0x7b3c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 10984));
label_7b3c2c:
    // 0x7b3c2c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x7b3c2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7b3c30:
    // 0x7b3c30: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7b3c30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b3c34:
    // 0x7b3c34: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b3c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7b3c38:
    // 0x7b3c38: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x7b3c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_7b3c3c:
    // 0x7b3c3c: 0x10000004  b           . + 4 + (0x4 << 2)
label_7b3c40:
    if (ctx->pc == 0x7B3C40u) {
        ctx->pc = 0x7B3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3C3Cu;
        // 0x7b3c40: 0xc32823  subu        $a1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3C44u;
        goto label_7b3c44;
    }
    ctx->pc = 0x7B3C3Cu;
    {
        const bool branch_taken_0x7b3c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3C3Cu;
        // 0x7b3c40: 0xc32823  subu        $a1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3c3c) {
            ctx->pc = 0x7B3C50u;
            goto label_7b3c50;
        }
    }
    ctx->pc = 0x7B3C44u;
label_7b3c44:
    // 0x7b3c44: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x7b3c44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3c48:
    // 0x7b3c48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b3c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b3c4c:
    // 0x7b3c4c: 0x3c080095  lui         $t0, 0x95
    ctx->pc = 0x7b3c4cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)149 << 16));
label_7b3c50:
    // 0x7b3c50: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x7b3c50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b3c54:
    // 0x7b3c54: 0x25112ae8  addiu       $s1, $t0, 0x2AE8
    ctx->pc = 0x7b3c54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 8), 10984));
label_7b3c58:
    // 0x7b3c58: 0xf21818  mult        $v1, $a3, $s2
    ctx->pc = 0x7b3c58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b3c5c:
    // 0x7b3c5c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x7b3c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7b3c60:
    // 0x7b3c60: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7b3c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7b3c64:
    // 0x7b3c64: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7b3c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7b3c68:
    // 0x7b3c68: 0x40f809  jalr        $v0
label_7b3c6c:
    if (ctx->pc == 0x7B3C6Cu) {
        ctx->pc = 0x7B3C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3C68u;
        // 0x7b3c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3C70u;
        goto label_7b3c70;
    }
    ctx->pc = 0x7B3C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B3C70u);
        ctx->pc = 0x7B3C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3C68u;
        // 0x7b3c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3C68u, 0x7B3C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B3C70u;
label_7b3c70:
    // 0x7b3c70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b3c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b3c74:
    // 0x7b3c74: 0x50c00006  beql        $a2, $zero, . + 4 + (0x6 << 2)
label_7b3c78:
    if (ctx->pc == 0x7B3C78u) {
        ctx->pc = 0x7B3C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3C74u;
        // 0x7b3c78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3C7Cu;
        goto label_7b3c7c;
    }
    ctx->pc = 0x7B3C74u;
    {
        const bool branch_taken_0x7b3c74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b3c74) {
            ctx->pc = 0x7B3C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B3C74u;
            // 0x7b3c78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B3C90u;
            goto label_7b3c90;
        }
    }
    ctx->pc = 0x7B3C7Cu;
label_7b3c7c:
    // 0x7b3c7c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b3c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3c80:
    // 0x7b3c80: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x7b3c80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b3c84:
    // 0x7b3c84: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x7b3c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_7b3c88:
    // 0x7b3c88: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x7b3c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_7b3c8c:
    // 0x7b3c8c: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x7b3c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_7b3c90:
    // 0x7b3c90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b3c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b3c94:
    // 0x7b3c94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b3c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b3c98:
    // 0x7b3c98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b3c98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b3c9c:
    // 0x7b3c9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b3ca0:
    // 0x7b3ca0: 0x3e00008  jr          $ra
label_7b3ca4:
    if (ctx->pc == 0x7B3CA4u) {
        ctx->pc = 0x7B3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3CA0u;
        // 0x7b3ca4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3CA8u;
        goto label_fallthrough_0x7b3ca0;
    }
    ctx->pc = 0x7B3CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3CA0u;
        // 0x7b3ca4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b3ca0:
    ctx->pc = 0x7B3CA8u;
}
