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

// Function: sub_00336E18
// Address: 0x336e18 - 0x336f18
void sub_00336E18_0x336e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00336E18_0x336e18");
#endif

    switch (ctx->pc) {
        case 0x336e18u: goto label_336e18;
        case 0x336e1cu: goto label_336e1c;
        case 0x336e20u: goto label_336e20;
        case 0x336e24u: goto label_336e24;
        case 0x336e28u: goto label_336e28;
        case 0x336e2cu: goto label_336e2c;
        case 0x336e30u: goto label_336e30;
        case 0x336e34u: goto label_336e34;
        case 0x336e38u: goto label_336e38;
        case 0x336e3cu: goto label_336e3c;
        case 0x336e40u: goto label_336e40;
        case 0x336e44u: goto label_336e44;
        case 0x336e48u: goto label_336e48;
        case 0x336e4cu: goto label_336e4c;
        case 0x336e50u: goto label_336e50;
        case 0x336e54u: goto label_336e54;
        case 0x336e58u: goto label_336e58;
        case 0x336e5cu: goto label_336e5c;
        case 0x336e60u: goto label_336e60;
        case 0x336e64u: goto label_336e64;
        case 0x336e68u: goto label_336e68;
        case 0x336e6cu: goto label_336e6c;
        case 0x336e70u: goto label_336e70;
        case 0x336e74u: goto label_336e74;
        case 0x336e78u: goto label_336e78;
        case 0x336e7cu: goto label_336e7c;
        case 0x336e80u: goto label_336e80;
        case 0x336e84u: goto label_336e84;
        case 0x336e88u: goto label_336e88;
        case 0x336e8cu: goto label_336e8c;
        case 0x336e90u: goto label_336e90;
        case 0x336e94u: goto label_336e94;
        case 0x336e98u: goto label_336e98;
        case 0x336e9cu: goto label_336e9c;
        case 0x336ea0u: goto label_336ea0;
        case 0x336ea4u: goto label_336ea4;
        case 0x336ea8u: goto label_336ea8;
        case 0x336eacu: goto label_336eac;
        case 0x336eb0u: goto label_336eb0;
        case 0x336eb4u: goto label_336eb4;
        case 0x336eb8u: goto label_336eb8;
        case 0x336ebcu: goto label_336ebc;
        case 0x336ec0u: goto label_336ec0;
        case 0x336ec4u: goto label_336ec4;
        case 0x336ec8u: goto label_336ec8;
        case 0x336eccu: goto label_336ecc;
        case 0x336ed0u: goto label_336ed0;
        case 0x336ed4u: goto label_336ed4;
        case 0x336ed8u: goto label_336ed8;
        case 0x336edcu: goto label_336edc;
        case 0x336ee0u: goto label_336ee0;
        case 0x336ee4u: goto label_336ee4;
        case 0x336ee8u: goto label_336ee8;
        case 0x336eecu: goto label_336eec;
        case 0x336ef0u: goto label_336ef0;
        case 0x336ef4u: goto label_336ef4;
        case 0x336ef8u: goto label_336ef8;
        case 0x336efcu: goto label_336efc;
        case 0x336f00u: goto label_336f00;
        case 0x336f04u: goto label_336f04;
        case 0x336f08u: goto label_336f08;
        case 0x336f0cu: goto label_336f0c;
        case 0x336f10u: goto label_336f10;
        case 0x336f14u: goto label_336f14;
        default: break;
    }

    ctx->pc = 0x336e18u;

label_336e18:
    // 0x336e18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x336e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_336e1c:
    // 0x336e1c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x336e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_336e20:
    // 0x336e20: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x336e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_336e24:
    // 0x336e24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x336e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_336e28:
    // 0x336e28: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x336e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_336e2c:
    // 0x336e2c: 0x3c110018  lui         $s1, 0x18
    ctx->pc = 0x336e2cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
label_336e30:
    // 0x336e30: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x336e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_336e34:
    // 0x336e34: 0x2631d540  addiu       $s1, $s1, -0x2AC0
    ctx->pc = 0x336e34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956352));
label_336e38:
    // 0x336e38: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x336e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_336e3c:
    // 0x336e3c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x336e3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_336e40:
    // 0x336e40: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x336e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_336e44:
    // 0x336e44: 0x2612005e  addiu       $s2, $s0, 0x5E
    ctx->pc = 0x336e44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 94));
label_336e48:
    // 0x336e48: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x336e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_336e4c:
    // 0x336e4c: 0x26150178  addiu       $s5, $s0, 0x178
    ctx->pc = 0x336e4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
label_336e50:
    // 0x336e50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x336e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_336e54:
    // 0x336e54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x336e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_336e58:
    // 0x336e58: 0xae0001f4  sw          $zero, 0x1F4($s0)
    ctx->pc = 0x336e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 0));
label_336e5c:
    // 0x336e5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336e60:
    // 0x336e60: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336e64:
    // 0x336e64: 0xc1eb8be  jal         func_7AE2F8
label_336e68:
    if (ctx->pc == 0x336E68u) {
        ctx->pc = 0x336E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336E64u;
        // 0x336e68: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336E6Cu;
        goto label_336e6c;
    }
    ctx->pc = 0x336E64u;
    SET_GPR_U32(ctx, 31, 0x336E6Cu);
    ctx->pc = 0x336E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E64u;
    // 0x336e68: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336E64u, 0x336E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336E6Cu;
label_336e6c:
    // 0x336e6c: 0x261600dc  addiu       $s6, $s0, 0xDC
    ctx->pc = 0x336e6cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
label_336e70:
    // 0x336e70: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x336e70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_336e74:
    // 0x336e74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x336e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336e78:
    // 0x336e78: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x336e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336e7c:
    // 0x336e7c: 0xc1eb8be  jal         func_7AE2F8
label_336e80:
    if (ctx->pc == 0x336E80u) {
        ctx->pc = 0x336E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336E7Cu;
        // 0x336e80: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336E84u;
        goto label_336e84;
    }
    ctx->pc = 0x336E7Cu;
    SET_GPR_U32(ctx, 31, 0x336E84u);
    ctx->pc = 0x336E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E7Cu;
    // 0x336e80: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336E7Cu, 0x336E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336E84u;
label_336e84:
    // 0x336e84: 0x261401b8  addiu       $s4, $s0, 0x1B8
    ctx->pc = 0x336e84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
label_336e88:
    // 0x336e88: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x336e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_336e8c:
    // 0x336e8c: 0xc0cd25a  jal         func_334968
label_336e90:
    if (ctx->pc == 0x336E90u) {
        ctx->pc = 0x336E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336E8Cu;
        // 0x336e90: 0x26110128  addiu       $s1, $s0, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336E94u;
        goto label_336e94;
    }
    ctx->pc = 0x336E8Cu;
    SET_GPR_U32(ctx, 31, 0x336E94u);
    ctx->pc = 0x336E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E8Cu;
    // 0x336e90: 0x26110128  addiu       $s1, $s0, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334968u, 0x336E8Cu, 0x336E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336E94u;
label_336e94:
    // 0x336e94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x336e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_336e98:
    // 0x336e98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336e9c:
    // 0x336e9c: 0xc1eb53a  jal         func_7AD4E8
label_336ea0:
    if (ctx->pc == 0x336EA0u) {
        ctx->pc = 0x336EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336E9Cu;
        // 0x336ea0: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336EA4u;
        goto label_336ea4;
    }
    ctx->pc = 0x336E9Cu;
    SET_GPR_U32(ctx, 31, 0x336EA4u);
    ctx->pc = 0x336EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336E9Cu;
    // 0x336ea0: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336E9Cu, 0x336EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336EA4u;
label_336ea4:
    // 0x336ea4: 0xae1501b8  sw          $s5, 0x1B8($s0)
    ctx->pc = 0x336ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 21));
label_336ea8:
    // 0x336ea8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x336ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336eac:
    // 0x336eac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336eb0:
    // 0x336eb0: 0xc1eb53a  jal         func_7AD4E8
label_336eb4:
    if (ctx->pc == 0x336EB4u) {
        ctx->pc = 0x336EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336EB0u;
        // 0x336eb4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336EB8u;
        goto label_336eb8;
    }
    ctx->pc = 0x336EB0u;
    SET_GPR_U32(ctx, 31, 0x336EB8u);
    ctx->pc = 0x336EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336EB0u;
    // 0x336eb4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336EB0u, 0x336EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336EB8u;
label_336eb8:
    // 0x336eb8: 0xae140130  sw          $s4, 0x130($s0)
    ctx->pc = 0x336eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 20));
label_336ebc:
    // 0x336ebc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x336ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336ec0:
    // 0x336ec0: 0xae160128  sw          $s6, 0x128($s0)
    ctx->pc = 0x336ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 22));
label_336ec4:
    // 0x336ec4: 0x26050074  addiu       $a1, $s0, 0x74
    ctx->pc = 0x336ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
label_336ec8:
    // 0x336ec8: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x336ec8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_336ecc:
    // 0x336ecc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x336eccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336ed0:
    // 0x336ed0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x336ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_336ed4:
    // 0x336ed4: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x336ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_336ed8:
    // 0x336ed8: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x336ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_336edc:
    // 0x336edc: 0x60f809  jalr        $v1
label_336ee0:
    if (ctx->pc == 0x336EE0u) {
        ctx->pc = 0x336EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336EDCu;
        // 0x336ee0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336EE4u;
        goto label_336ee4;
    }
    ctx->pc = 0x336EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x336EE4u);
        ctx->pc = 0x336EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336EDCu;
        // 0x336ee0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336EDCu, 0x336EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x336EE4u;
label_336ee4:
    // 0x336ee4: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x336ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_336ee8:
    // 0x336ee8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x336ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_336eec:
    // 0x336eec: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x336eecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
label_336ef0:
    // 0x336ef0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x336ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_336ef4:
    // 0x336ef4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x336ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_336ef8:
    // 0x336ef8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x336ef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_336efc:
    // 0x336efc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x336efcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_336f00:
    // 0x336f00: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x336f00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_336f04:
    // 0x336f04: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x336f04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_336f08:
    // 0x336f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x336f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_336f0c:
    // 0x336f0c: 0x3e00008  jr          $ra
label_336f10:
    if (ctx->pc == 0x336F10u) {
        ctx->pc = 0x336F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F0Cu;
        // 0x336f10: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336F14u;
        goto label_336f14;
    }
    ctx->pc = 0x336F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336F0Cu;
        // 0x336f10: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x336F14u;
label_336f14:
    // 0x336f14: 0x0  nop
    ctx->pc = 0x336f14u;
    // NOP
}
