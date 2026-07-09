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

// Function: FUN_0066cbb8
// Address: 0x66cbb8 - 0x66ce68
void FUN_0066cbb8_0x66cbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066cbb8_0x66cbb8");
#endif

    switch (ctx->pc) {
        case 0x66cc00u: goto label_66cc00;
        case 0x66cc18u: goto label_66cc18;
        case 0x66cdd0u: goto label_66cdd0;
        case 0x66ce30u: goto label_66ce30;
        default: break;
    }

    ctx->pc = 0x66cbb8u;

    // 0x66cbb8: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x66cbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x66cbbc: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x66cbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x66cbc0: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x66cbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x66cbc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66cbc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cbc8: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x66cbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x66cbcc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x66cbccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cbd0: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x66cbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x66cbd4: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x66cbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x66cbd8: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66cbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66cbdc: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x66cbdcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cbe0: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x66cbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x66cbe4: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x66cbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x66cbe8: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x66cbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x66cbec: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x66cbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x66cbf0: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x66cbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x66cbf4: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x66cbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x66cbf8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66CBF8u;
    SET_GPR_U32(ctx, 31, 0x66CC00u);
    ctx->pc = 0x66CBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CBF8u;
    // 0x66cbfc: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66CBF8u, 0x66CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CC00u;
label_66cc00:
    // 0x66cc00: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66cc00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66cc04: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x66cc04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cc08: 0x24a55c00  addiu       $a1, $a1, 0x5C00
    ctx->pc = 0x66cc08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23552));
    // 0x66cc0c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66cc0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cc10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66CC10u;
    SET_GPR_U32(ctx, 31, 0x66CC18u);
    ctx->pc = 0x66CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CC10u;
    // 0x66cc14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66CC10u, 0x66CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CC18u;
label_66cc18:
    // 0x66cc18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66cc18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cc1c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66CC1Cu;
    {
        const bool branch_taken_0x66cc1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CC1Cu;
        // 0x66cc20: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cc1c) {
            ctx->pc = 0x66CC3Cu;
            goto label_66cc3c;
        }
    }
    ctx->pc = 0x66CC24u;
    // 0x66cc24: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66CC24u;
    {
        const bool branch_taken_0x66cc24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CC24u;
        // 0x66cc28: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cc24) {
            ctx->pc = 0x66CC3Cu;
            goto label_66cc3c;
        }
    }
    ctx->pc = 0x66CC2Cu;
    // 0x66cc2c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66CC2Cu;
    {
        const bool branch_taken_0x66cc2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CC2Cu;
        // 0x66cc30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cc2c) {
            ctx->pc = 0x66CC3Cu;
            goto label_66cc3c;
        }
    }
    ctx->pc = 0x66CC34u;
    // 0x66cc34: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66CC34u;
    {
        const bool branch_taken_0x66cc34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CC34u;
        // 0x66cc38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cc34) {
            ctx->pc = 0x66CC40u;
            goto label_66cc40;
        }
    }
    ctx->pc = 0x66CC3Cu;
label_66cc3c:
    // 0x66cc3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66cc40:
    // 0x66cc40: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x66CC40u;
    {
        const bool branch_taken_0x66cc40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CC40u;
        // 0x66cc44: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cc40) {
            ctx->pc = 0x66CE34u;
            goto label_66ce34;
        }
    }
    ctx->pc = 0x66CC48u;
    // 0x66cc48: 0x3c036175  lui         $v1, 0x6175
    ctx->pc = 0x66cc48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24949 << 16));
    // 0x66cc4c: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x66cc4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x66cc50: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x66cc50u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66cc54: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66cc54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66cc58: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cc58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cc5c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x66cc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x66cc60: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x66cc60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66cc64: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x66cc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x66cc68: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66cc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66cc6c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66cc6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66cc70: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x66cc70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x66cc74: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x66cc74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x66cc78: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x66cc78u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x66cc7c: 0x34c60010  ori         $a2, $a2, 0x10
    ctx->pc = 0x66cc7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x66cc80: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x66cc80u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x66cc84: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x66cc84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x66cc88: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x66cc88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x66cc8c: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x66cc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x66cc90: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x66cc90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x66cc94: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x66cc94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66cc98: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66cc98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66cc9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66cc9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66cca0: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x66cca0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x66cca4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x66cca4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x66cca8: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x66cca8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x66ccac: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x66ccacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x66ccb0: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x66ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x66ccb4: 0x34637067  ori         $v1, $v1, 0x7067
    ctx->pc = 0x66ccb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28775);
    // 0x66ccb8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66ccb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66ccbc: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66ccbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66ccc0: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x66ccc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66ccc4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x66ccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66ccc8: 0x3c147461  lui         $s4, 0x7461
    ctx->pc = 0x66ccc8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)29793 << 16));
    // 0x66cccc: 0x36947067  ori         $s4, $s4, 0x7067
    ctx->pc = 0x66ccccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)28775);
    // 0x66ccd0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x66ccd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x66ccd4: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x66ccd4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66ccd8: 0x3c0a6e75  lui         $t2, 0x6E75
    ctx->pc = 0x66ccd8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28277 << 16));
    // 0x66ccdc: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x66ccdcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x66cce0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cce4: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x66cce4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x66cce8: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x66cce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x66ccec: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66ccecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66ccf0: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x66ccf0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x66ccf4: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x66ccf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x66ccf8: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x66ccf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x66ccfc: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x66ccfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x66cd00: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x66cd00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x66cd04: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x66cd04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x66cd08: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x66cd08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x66cd0c: 0x3c04796e  lui         $a0, 0x796E
    ctx->pc = 0x66cd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31086 << 16));
    // 0x66cd10: 0x34847067  ori         $a0, $a0, 0x7067
    ctx->pc = 0x66cd10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28775);
    // 0x66cd14: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x66cd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x66cd18: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x66cd18u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66cd1c: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x66cd1cu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cd20: 0x27af0110  addiu       $t7, $sp, 0x110
    ctx->pc = 0x66cd20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x66cd24: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x66cd24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x66cd28: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x66cd28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66cd2c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cd2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cd30: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66cd30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66cd34: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66cd34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66cd38: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x66cd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x66cd3c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x66cd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x66cd40: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x66cd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x66cd44: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x66cd44u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x66cd48: 0xace90008  sw          $t1, 0x8($a3)
    ctx->pc = 0x66cd48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 9));
    // 0x66cd4c: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x66cd4cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x66cd50: 0xacf20010  sw          $s2, 0x10($a3)
    ctx->pc = 0x66cd50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 18));
    // 0x66cd54: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x66cd54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cd58: 0xad260020  sw          $a2, 0x20($t1)
    ctx->pc = 0x66cd58u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 6));
    // 0x66cd5c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66cd5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cd60: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x66cd60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x66cd64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66cd64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cd68: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x66cd68u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x66cd6c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66cd6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cd70: 0xad2c0008  sw          $t4, 0x8($t1)
    ctx->pc = 0x66cd70u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 12));
    // 0x66cd74: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66cd74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cd78: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x66cd78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x66cd7c: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x66cd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66cd80: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x66cd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cd84: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x66cd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x66cd88: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cd88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cd8c: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x66cd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x66cd90: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x66cd90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66cd94: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x66cd94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x66cd98: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x66cd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x66cd9c: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x66cd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x66cda0: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x66cda0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x66cda4: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x66cda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x66cda8: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x66cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cdac: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x66cdacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x66cdb0: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x66cdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x66cdb4: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x66cdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x66cdb8: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x66cdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x66cdbc: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66cdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66cdc0: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x66cdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x66cdc4: 0xafb00120  sw          $s0, 0x120($sp)
    ctx->pc = 0x66cdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 16));
    // 0x66cdc8: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66CDC8u;
    SET_GPR_U32(ctx, 31, 0x66CDD0u);
    ctx->pc = 0x66CDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CDC8u;
    // 0x66cdcc: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66CDC8u, 0x66CDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CDD0u;
label_66cdd0:
    // 0x66cdd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66cdd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cdd4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66CDD4u;
    {
        const bool branch_taken_0x66cdd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CDD4u;
        // 0x66cdd8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cdd4) {
            ctx->pc = 0x66CDF4u;
            goto label_66cdf4;
        }
    }
    ctx->pc = 0x66CDDCu;
    // 0x66cddc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66CDDCu;
    {
        const bool branch_taken_0x66cddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CDDCu;
        // 0x66cde0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cddc) {
            ctx->pc = 0x66CDF4u;
            goto label_66cdf4;
        }
    }
    ctx->pc = 0x66CDE4u;
    // 0x66cde4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66CDE4u;
    {
        const bool branch_taken_0x66cde4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CDE4u;
        // 0x66cde8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cde4) {
            ctx->pc = 0x66CDF4u;
            goto label_66cdf4;
        }
    }
    ctx->pc = 0x66CDECu;
    // 0x66cdec: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66CDECu;
    {
        const bool branch_taken_0x66cdec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CDECu;
        // 0x66cdf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cdec) {
            ctx->pc = 0x66CDF8u;
            goto label_66cdf8;
        }
    }
    ctx->pc = 0x66CDF4u;
label_66cdf4:
    // 0x66cdf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66cdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66cdf8:
    // 0x66cdf8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66CDF8u;
    {
        const bool branch_taken_0x66cdf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CDF8u;
        // 0x66cdfc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cdf8) {
            ctx->pc = 0x66CE34u;
            goto label_66ce34;
        }
    }
    ctx->pc = 0x66CE00u;
    // 0x66ce00: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66ce00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66ce04: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66ce04u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66ce08: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x66ce08u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x66ce0c: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x66ce0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66ce10: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66ce10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66ce14: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x66ce14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce18: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x66ce18u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x66ce1c: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66ce1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66ce20: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66ce20u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66ce24: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x66ce24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66CE28u;
    SET_GPR_U32(ctx, 31, 0x66CE30u);
    ctx->pc = 0x66CE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CE28u;
    // 0x66ce2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66CE28u, 0x66CE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CE30u;
label_66ce30:
    // 0x66ce30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66ce30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66ce34:
    // 0x66ce34: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x66ce34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x66ce38: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66ce38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce3c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x66ce3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x66ce40: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x66ce40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x66ce44: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x66ce44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x66ce48: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x66ce48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x66ce4c: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x66ce4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x66ce50: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x66ce50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x66ce54: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x66ce54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66ce58: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x66ce58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x66ce5c: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x66ce5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66ce60: 0x3e00008  jr          $ra
    ctx->pc = 0x66CE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CE60u;
        // 0x66ce64: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66CE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66CE68u;
}
