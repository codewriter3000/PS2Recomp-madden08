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

// Function: FUN_0066ce68
// Address: 0x66ce68 - 0x66d120
void FUN_0066ce68_0x66ce68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066ce68_0x66ce68");
#endif

    switch (ctx->pc) {
        case 0x66ceb0u: goto label_66ceb0;
        case 0x66cec8u: goto label_66cec8;
        case 0x66d088u: goto label_66d088;
        case 0x66d0e8u: goto label_66d0e8;
        default: break;
    }

    ctx->pc = 0x66ce68u;

    // 0x66ce68: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x66ce68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x66ce6c: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x66ce6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x66ce70: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x66ce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x66ce74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66ce74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce78: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x66ce78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x66ce7c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x66ce7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce80: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x66ce80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x66ce84: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x66ce84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x66ce88: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66ce88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66ce8c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x66ce8cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ce90: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x66ce90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x66ce94: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x66ce94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x66ce98: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x66ce98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x66ce9c: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x66ce9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x66cea0: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x66cea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x66cea4: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x66cea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x66cea8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66CEA8u;
    SET_GPR_U32(ctx, 31, 0x66CEB0u);
    ctx->pc = 0x66CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CEA8u;
    // 0x66ceac: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66CEA8u, 0x66CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CEB0u;
label_66ceb0:
    // 0x66ceb0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66ceb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66ceb4: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x66ceb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66ceb8: 0x24a55d68  addiu       $a1, $a1, 0x5D68
    ctx->pc = 0x66ceb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23912));
    // 0x66cebc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66cebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cec0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66CEC0u;
    SET_GPR_U32(ctx, 31, 0x66CEC8u);
    ctx->pc = 0x66CEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CEC0u;
    // 0x66cec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66CEC0u, 0x66CEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CEC8u;
label_66cec8:
    // 0x66cec8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66cec8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cecc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66CECCu;
    {
        const bool branch_taken_0x66cecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CECCu;
        // 0x66ced0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cecc) {
            ctx->pc = 0x66CEECu;
            goto label_66ceec;
        }
    }
    ctx->pc = 0x66CED4u;
    // 0x66ced4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66CED4u;
    {
        const bool branch_taken_0x66ced4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CED4u;
        // 0x66ced8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ced4) {
            ctx->pc = 0x66CEECu;
            goto label_66ceec;
        }
    }
    ctx->pc = 0x66CEDCu;
    // 0x66cedc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66CEDCu;
    {
        const bool branch_taken_0x66cedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CEDCu;
        // 0x66cee0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cedc) {
            ctx->pc = 0x66CEECu;
            goto label_66ceec;
        }
    }
    ctx->pc = 0x66CEE4u;
    // 0x66cee4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66CEE4u;
    {
        const bool branch_taken_0x66cee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66CEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CEE4u;
        // 0x66cee8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cee4) {
            ctx->pc = 0x66CEF0u;
            goto label_66cef0;
        }
    }
    ctx->pc = 0x66CEECu;
label_66ceec:
    // 0x66ceec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66ceecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66cef0:
    // 0x66cef0: 0x1040007e  beqz        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x66CEF0u;
    {
        const bool branch_taken_0x66cef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CEF0u;
        // 0x66cef4: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cef0) {
            ctx->pc = 0x66D0ECu;
            goto label_66d0ec;
        }
    }
    ctx->pc = 0x66CEF8u;
    // 0x66cef8: 0x3c03616b  lui         $v1, 0x616B
    ctx->pc = 0x66cef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24939 << 16));
    // 0x66cefc: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x66cefcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x66cf00: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x66cf00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66cf04: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66cf04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66cf08: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cf0c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x66cf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x66cf10: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x66cf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66cf14: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x66cf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x66cf18: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66cf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66cf1c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66cf1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66cf20: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x66cf20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x66cf24: 0x3c090004  lui         $t1, 0x4
    ctx->pc = 0x66cf24u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4 << 16));
    // 0x66cf28: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x66cf28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x66cf2c: 0x35290010  ori         $t1, $t1, 0x10
    ctx->pc = 0x66cf2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16);
    // 0x66cf30: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x66cf30u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x66cf34: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x66cf34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x66cf38: 0xac890020  sw          $t1, 0x20($a0)
    ctx->pc = 0x66cf38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 9));
    // 0x66cf3c: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x66cf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x66cf40: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x66cf40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x66cf44: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x66cf44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66cf48: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66cf48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66cf4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66cf4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66cf50: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x66cf50u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x66cf54: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x66cf54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x66cf58: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x66cf58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x66cf5c: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x66cf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x66cf60: 0x3c03796b  lui         $v1, 0x796B
    ctx->pc = 0x66cf60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31083 << 16));
    // 0x66cf64: 0x34637267  ori         $v1, $v1, 0x7267
    ctx->pc = 0x66cf64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29287);
    // 0x66cf68: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66cf68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66cf6c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66cf6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66cf70: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x66cf70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66cf74: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x66cf74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cf78: 0x3c06616b  lui         $a2, 0x616B
    ctx->pc = 0x66cf78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24939 << 16));
    // 0x66cf7c: 0x34c67267  ori         $a2, $a2, 0x7267
    ctx->pc = 0x66cf7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29287);
    // 0x66cf80: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x66cf80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x66cf84: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x66cf84u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66cf88: 0x3c0a6170  lui         $t2, 0x6170
    ctx->pc = 0x66cf88u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24944 << 16));
    // 0x66cf8c: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x66cf8cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x66cf90: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cf94: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x66cf94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x66cf98: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x66cf98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x66cf9c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66cf9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66cfa0: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x66cfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x66cfa4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x66cfa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x66cfa8: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x66cfa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x66cfac: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x66cfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x66cfb0: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x66cfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x66cfb4: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x66cfb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x66cfb8: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x66cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x66cfbc: 0x3c047970  lui         $a0, 0x7970
    ctx->pc = 0x66cfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31088 << 16));
    // 0x66cfc0: 0x34847267  ori         $a0, $a0, 0x7267
    ctx->pc = 0x66cfc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29287);
    // 0x66cfc4: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x66cfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x66cfc8: 0x3c146170  lui         $s4, 0x6170
    ctx->pc = 0x66cfc8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24944 << 16));
    // 0x66cfcc: 0x36947267  ori         $s4, $s4, 0x7267
    ctx->pc = 0x66cfccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)29287);
    // 0x66cfd0: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x66cfd0u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cfd4: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x66cfd4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66cfd8: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x66cfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x66cfdc: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x66cfdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x66cfe0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cfe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cfe4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66cfe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66cfe8: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66cfe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66cfec: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x66cfecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x66cff0: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x66cff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x66cff4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x66cff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x66cff8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x66cff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66cffc: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x66cffcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x66d000: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x66d000u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x66d004: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x66d004u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x66d008: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x66d008u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x66d00c: 0xace90020  sw          $t1, 0x20($a3)
    ctx->pc = 0x66d00cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 9));
    // 0x66d010: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66d010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d014: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x66d014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x66d018: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66d018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d01c: 0xacf10010  sw          $s1, 0x10($a3)
    ctx->pc = 0x66d01cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 17));
    // 0x66d020: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66d020u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d024: 0xacec0008  sw          $t4, 0x8($a3)
    ctx->pc = 0x66d024u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 12));
    // 0x66d028: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66d028u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d02c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66d02cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d030: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x66d030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x66d034: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x66d034u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66d038: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x66d038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66d03c: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x66d03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x66d040: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66d040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66d044: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x66d044u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x66d048: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x66d048u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66d04c: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x66d04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x66d050: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x66d050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x66d054: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x66d054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x66d058: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x66d058u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x66d05c: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x66d05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x66d060: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x66d060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66d064: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x66d064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x66d068: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x66d068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x66d06c: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x66d06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x66d070: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x66d070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x66d074: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66d074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66d078: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x66d078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x66d07c: 0xafaf0120  sw          $t7, 0x120($sp)
    ctx->pc = 0x66d07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 15));
    // 0x66d080: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66D080u;
    SET_GPR_U32(ctx, 31, 0x66D088u);
    ctx->pc = 0x66D084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D080u;
    // 0x66d084: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66D080u, 0x66D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D088u;
label_66d088:
    // 0x66d088: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66d088u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d08c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66D08Cu;
    {
        const bool branch_taken_0x66d08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D08Cu;
        // 0x66d090: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d08c) {
            ctx->pc = 0x66D0ACu;
            goto label_66d0ac;
        }
    }
    ctx->pc = 0x66D094u;
    // 0x66d094: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66D094u;
    {
        const bool branch_taken_0x66d094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D094u;
        // 0x66d098: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d094) {
            ctx->pc = 0x66D0ACu;
            goto label_66d0ac;
        }
    }
    ctx->pc = 0x66D09Cu;
    // 0x66d09c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66D09Cu;
    {
        const bool branch_taken_0x66d09c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D09Cu;
        // 0x66d0a0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d09c) {
            ctx->pc = 0x66D0ACu;
            goto label_66d0ac;
        }
    }
    ctx->pc = 0x66D0A4u;
    // 0x66d0a4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66D0A4u;
    {
        const bool branch_taken_0x66d0a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D0A4u;
        // 0x66d0a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d0a4) {
            ctx->pc = 0x66D0B0u;
            goto label_66d0b0;
        }
    }
    ctx->pc = 0x66D0ACu;
label_66d0ac:
    // 0x66d0ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66d0b0:
    // 0x66d0b0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66D0B0u;
    {
        const bool branch_taken_0x66d0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D0B0u;
        // 0x66d0b4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d0b0) {
            ctx->pc = 0x66D0ECu;
            goto label_66d0ec;
        }
    }
    ctx->pc = 0x66D0B8u;
    // 0x66d0b8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66d0b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66d0bc: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66d0bcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66d0c0: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x66d0c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x66d0c4: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x66d0c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66d0c8: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66d0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66d0cc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x66d0ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d0d0: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x66d0d0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x66d0d4: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66d0d4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66d0d8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66d0d8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66d0dc: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x66d0dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d0e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66D0E0u;
    SET_GPR_U32(ctx, 31, 0x66D0E8u);
    ctx->pc = 0x66D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D0E0u;
    // 0x66d0e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66D0E0u, 0x66D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D0E8u;
label_66d0e8:
    // 0x66d0e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66d0e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66d0ec:
    // 0x66d0ec: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x66d0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x66d0f0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66d0f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d0f4: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x66d0f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x66d0f8: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x66d0f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x66d0fc: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x66d0fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x66d100: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x66d100u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x66d104: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x66d104u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x66d108: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x66d108u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x66d10c: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x66d10cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66d110: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x66d110u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x66d114: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x66d114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66d118: 0x3e00008  jr          $ra
    ctx->pc = 0x66D118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D118u;
        // 0x66d11c: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D120u;
}
