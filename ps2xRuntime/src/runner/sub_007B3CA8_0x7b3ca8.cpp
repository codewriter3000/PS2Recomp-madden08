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

// Function: sub_007B3CA8
// Address: 0x7b3ca8 - 0x7b3d68
void sub_007B3CA8_0x7b3ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3CA8_0x7b3ca8");
#endif

    switch (ctx->pc) {
        case 0x7b3ca8u: goto label_7b3ca8;
        case 0x7b3cacu: goto label_7b3cac;
        case 0x7b3cb0u: goto label_7b3cb0;
        case 0x7b3cb4u: goto label_7b3cb4;
        case 0x7b3cb8u: goto label_7b3cb8;
        case 0x7b3cbcu: goto label_7b3cbc;
        case 0x7b3cc0u: goto label_7b3cc0;
        case 0x7b3cc4u: goto label_7b3cc4;
        case 0x7b3cc8u: goto label_7b3cc8;
        case 0x7b3cccu: goto label_7b3ccc;
        case 0x7b3cd0u: goto label_7b3cd0;
        case 0x7b3cd4u: goto label_7b3cd4;
        case 0x7b3cd8u: goto label_7b3cd8;
        case 0x7b3cdcu: goto label_7b3cdc;
        case 0x7b3ce0u: goto label_7b3ce0;
        case 0x7b3ce4u: goto label_7b3ce4;
        case 0x7b3ce8u: goto label_7b3ce8;
        case 0x7b3cecu: goto label_7b3cec;
        case 0x7b3cf0u: goto label_7b3cf0;
        case 0x7b3cf4u: goto label_7b3cf4;
        case 0x7b3cf8u: goto label_7b3cf8;
        case 0x7b3cfcu: goto label_7b3cfc;
        case 0x7b3d00u: goto label_7b3d00;
        case 0x7b3d04u: goto label_7b3d04;
        case 0x7b3d08u: goto label_7b3d08;
        case 0x7b3d0cu: goto label_7b3d0c;
        case 0x7b3d10u: goto label_7b3d10;
        case 0x7b3d14u: goto label_7b3d14;
        case 0x7b3d18u: goto label_7b3d18;
        case 0x7b3d1cu: goto label_7b3d1c;
        case 0x7b3d20u: goto label_7b3d20;
        case 0x7b3d24u: goto label_7b3d24;
        case 0x7b3d28u: goto label_7b3d28;
        case 0x7b3d2cu: goto label_7b3d2c;
        case 0x7b3d30u: goto label_7b3d30;
        case 0x7b3d34u: goto label_7b3d34;
        case 0x7b3d38u: goto label_7b3d38;
        case 0x7b3d3cu: goto label_7b3d3c;
        case 0x7b3d40u: goto label_7b3d40;
        case 0x7b3d44u: goto label_7b3d44;
        case 0x7b3d48u: goto label_7b3d48;
        case 0x7b3d4cu: goto label_7b3d4c;
        case 0x7b3d50u: goto label_7b3d50;
        case 0x7b3d54u: goto label_7b3d54;
        case 0x7b3d58u: goto label_7b3d58;
        case 0x7b3d5cu: goto label_7b3d5c;
        case 0x7b3d60u: goto label_7b3d60;
        case 0x7b3d64u: goto label_7b3d64;
        default: break;
    }

    ctx->pc = 0x7b3ca8u;

label_7b3ca8:
    // 0x7b3ca8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b3ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7b3cac:
    // 0x7b3cac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b3cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7b3cb0:
    // 0x7b3cb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b3cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7b3cb4:
    // 0x7b3cb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b3cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b3cb8:
    // 0x7b3cb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b3cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7b3cbc:
    // 0x7b3cbc: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_7b3cc0:
    if (ctx->pc == 0x7B3CC0u) {
        ctx->pc = 0x7B3CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3CBCu;
        // 0x7b3cc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3CC4u;
        goto label_7b3cc4;
    }
    ctx->pc = 0x7B3CBCu;
    {
        const bool branch_taken_0x7b3cbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3CBCu;
        // 0x7b3cc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3cbc) {
            ctx->pc = 0x7B3CE8u;
            goto label_7b3ce8;
        }
    }
    ctx->pc = 0x7B3CC4u;
label_7b3cc4:
    // 0x7b3cc4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7b3cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3cc8:
    // 0x7b3cc8: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x7b3cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b3ccc:
    // 0x7b3ccc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b3cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b3cd0:
    // 0x7b3cd0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x7b3cd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7b3cd4:
    // 0x7b3cd4: 0x24422ae8  addiu       $v0, $v0, 0x2AE8
    ctx->pc = 0x7b3cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b3cd8:
    // 0x7b3cd8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b3cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7b3cdc:
    // 0x7b3cdc: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x7b3cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_7b3ce0:
    // 0x7b3ce0: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b3ce4:
    if (ctx->pc == 0x7B3CE4u) {
        ctx->pc = 0x7B3CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3CE0u;
        // 0x7b3ce4: 0xa31023  subu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3CE8u;
        goto label_7b3ce8;
    }
    ctx->pc = 0x7B3CE0u;
    {
        const bool branch_taken_0x7b3ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3CE0u;
        // 0x7b3ce4: 0xa31023  subu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3ce0) {
            ctx->pc = 0x7B3CECu;
            goto label_7b3cec;
        }
    }
    ctx->pc = 0x7B3CE8u;
label_7b3ce8:
    // 0x7b3ce8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b3ce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b3cec:
    // 0x7b3cec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b3cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b3cf0:
    // 0x7b3cf0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7b3cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7b3cf4:
    // 0x7b3cf4: 0x4430014  bgezl       $v0, . + 4 + (0x14 << 2)
label_7b3cf8:
    if (ctx->pc == 0x7B3CF8u) {
        ctx->pc = 0x7B3CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3CF4u;
        // 0x7b3cf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3CFCu;
        goto label_7b3cfc;
    }
    ctx->pc = 0x7B3CF4u;
    {
        const bool branch_taken_0x7b3cf4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7b3cf4) {
            ctx->pc = 0x7B3CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B3CF4u;
            // 0x7b3cf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B3D48u;
            goto label_7b3d48;
        }
    }
    ctx->pc = 0x7B3CFCu;
label_7b3cfc:
    // 0x7b3cfc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b3cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3d00:
    // 0x7b3d00: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x7b3d00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b3d04:
    // 0x7b3d04: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b3d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b3d08:
    // 0x7b3d08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b3d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b3d0c:
    // 0x7b3d0c: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x7b3d0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b3d10:
    // 0x7b3d10: 0x24512ae8  addiu       $s1, $v0, 0x2AE8
    ctx->pc = 0x7b3d10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b3d14:
    // 0x7b3d14: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7b3d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7b3d18:
    // 0x7b3d18: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7b3d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7b3d1c:
    // 0x7b3d1c: 0x40f809  jalr        $v0
label_7b3d20:
    if (ctx->pc == 0x7B3D20u) {
        ctx->pc = 0x7B3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3D1Cu;
        // 0x7b3d20: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3D24u;
        goto label_7b3d24;
    }
    ctx->pc = 0x7B3D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B3D24u);
        ctx->pc = 0x7B3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3D1Cu;
        // 0x7b3d20: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3D1Cu, 0x7B3D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B3D24u;
label_7b3d24:
    // 0x7b3d24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b3d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b3d28:
    // 0x7b3d28: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
label_7b3d2c:
    if (ctx->pc == 0x7B3D2Cu) {
        ctx->pc = 0x7B3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3D28u;
        // 0x7b3d2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3D30u;
        goto label_7b3d30;
    }
    ctx->pc = 0x7B3D28u;
    {
        const bool branch_taken_0x7b3d28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b3d28) {
            ctx->pc = 0x7B3D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B3D28u;
            // 0x7b3d2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B3D44u;
            goto label_7b3d44;
        }
    }
    ctx->pc = 0x7B3D30u;
label_7b3d30:
    // 0x7b3d30: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b3d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3d34:
    // 0x7b3d34: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x7b3d34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b3d38:
    // 0x7b3d38: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x7b3d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_7b3d3c:
    // 0x7b3d3c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x7b3d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_7b3d40:
    // 0x7b3d40: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x7b3d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_7b3d44:
    // 0x7b3d44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b3d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b3d48:
    // 0x7b3d48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b3d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b3d4c:
    // 0x7b3d4c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7b3d4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b3d50:
    // 0x7b3d50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b3d50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b3d54:
    // 0x7b3d54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b3d54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b3d58:
    // 0x7b3d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b3d5c:
    // 0x7b3d5c: 0x3e00008  jr          $ra
label_7b3d60:
    if (ctx->pc == 0x7B3D60u) {
        ctx->pc = 0x7B3D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3D5Cu;
        // 0x7b3d60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3D64u;
        goto label_7b3d64;
    }
    ctx->pc = 0x7B3D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3D5Cu;
        // 0x7b3d60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3D64u;
label_7b3d64:
    // 0x7b3d64: 0x0  nop
    ctx->pc = 0x7b3d64u;
    // NOP
}
