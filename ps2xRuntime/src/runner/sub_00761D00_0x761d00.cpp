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

// Function: sub_00761D00
// Address: 0x761d00 - 0x761e98
void sub_00761D00_0x761d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00761D00_0x761d00");
#endif

    switch (ctx->pc) {
        case 0x761d14u: goto label_761d14;
        case 0x761d1cu: goto label_761d1c;
        case 0x761e44u: goto label_761e44;
        case 0x761e58u: goto label_761e58;
        case 0x761e6cu: goto label_761e6c;
        default: break;
    }

    ctx->pc = 0x761d00u;

    // 0x761d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x761d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x761d04: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x761d04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x761d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x761d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x761d0c: 0xc184d56  jal         func_613558
    ctx->pc = 0x761D0Cu;
    SET_GPR_U32(ctx, 31, 0x761D14u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x761D0Cu, 0x761D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761D14u;
label_761d14:
    // 0x761d14: 0xc184d5a  jal         func_613568
    ctx->pc = 0x761D14u;
    SET_GPR_U32(ctx, 31, 0x761D1Cu);
    ctx->pc = 0x761D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761D14u;
    // 0x761d18: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x613568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613568u, 0x761D14u, 0x761D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761D1Cu;
label_761d1c:
    // 0x761d1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x761d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761d20: 0xaf80d1d0  sw          $zero, -0x2E30($gp)
    ctx->pc = 0x761d20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955472), GPR_U32(ctx, 0));
    // 0x761d24: 0x10c0004c  beqz        $a2, . + 4 + (0x4C << 2)
    ctx->pc = 0x761D24u;
    {
        const bool branch_taken_0x761d24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x761D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761D24u;
        // 0x761d28: 0xaf865600  sw          $a2, 0x5600($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22016), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761d24) {
            ctx->pc = 0x761E58u;
            goto label_761e58;
        }
    }
    ctx->pc = 0x761D2Cu;
    // 0x761d2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x761d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x761d30: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x761D30u;
    {
        const bool branch_taken_0x761d30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x761D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761D30u;
        // 0x761d34: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761d30) {
            ctx->pc = 0x761D48u;
            goto label_761d48;
        }
    }
    ctx->pc = 0x761D38u;
    // 0x761d38: 0x10c20023  beq         $a2, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x761D38u;
    {
        const bool branch_taken_0x761d38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x761D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761D38u;
        // 0x761d3c: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761d38) {
            ctx->pc = 0x761DC8u;
            goto label_761dc8;
        }
    }
    ctx->pc = 0x761D40u;
    // 0x761d40: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x761D40u;
    {
        const bool branch_taken_0x761d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x761D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761D40u;
        // 0x761d44: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761d40) {
            ctx->pc = 0x761E4Cu;
            goto label_761e4c;
        }
    }
    ctx->pc = 0x761D48u;
label_761d48:
    // 0x761d48: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x761d48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x761d4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x761d4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x761d50: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x761d50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x761d54: 0x3c0142a0  lui         $at, 0x42A0
    ctx->pc = 0x761d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17056 << 16));
    // 0x761d58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x761d58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x761d5c: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x761d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x761d60: 0xe4608950  swc1        $f0, -0x76B0($v1)
    ctx->pc = 0x761d60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x878950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x878950u, _value); } while (0); }
    // 0x761d64: 0x24a489b0  addiu       $a0, $a1, -0x7650
    ctx->pc = 0x761d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937008));
    // 0x761d68: 0x3c01bf19  lui         $at, 0xBF19
    ctx->pc = 0x761d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48921 << 16));
    // 0x761d6c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x761d6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x761d70: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x761d70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x761d74: 0x24628950  addiu       $v0, $v1, -0x76B0
    ctx->pc = 0x761d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936912));
    // 0x761d78: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x761d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x761d7c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x761d7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x761d80: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x761d80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x8789B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8789B8u, _value); } while (0); }
    // 0x761d84: 0x3c013d99  lui         $at, 0x3D99
    ctx->pc = 0x761d84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15769 << 16));
    // 0x761d88: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x761d88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x761d8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x761d8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x761d90: 0x3c0142c0  lui         $at, 0x42C0
    ctx->pc = 0x761d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17088 << 16));
    // 0x761d94: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x761d94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x761d98: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x761d98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x761d9c: 0xe4232d80  swc1        $f3, 0x2D80($at)
    ctx->pc = 0x761d9cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912D80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D80u, _value); } while (0); }
    // 0x761da0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x761da0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x761da4: 0xe4242d84  swc1        $f4, 0x2D84($at)
    ctx->pc = 0x761da4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912D84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D84u, _value); } while (0); }
    // 0x761da8: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x761da8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x761dac: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x761dacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x878954u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x878954u, _value); } while (0); }
    // 0x761db0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x761db0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x878958u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x878958u, _value); } while (0);
    // 0x761db4: 0xe4a189b0  swc1        $f1, -0x7650($a1)
    ctx->pc = 0x761db4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x8789B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8789B0u, _value); } while (0); }
    // 0x761db8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x761db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x761dbc: 0xac262d74  sw          $a2, 0x2D74($at)
    ctx->pc = 0x761dbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x912D74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D74u, _value); } while (0);
    // 0x761dc0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x761DC0u;
    {
        const bool branch_taken_0x761dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x761DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761DC0u;
        // 0x761dc4: 0xe4810004  swc1        $f1, 0x4($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x761dc0) {
            ctx->pc = 0x761E3Cu;
            goto label_761e3c;
        }
    }
    ctx->pc = 0x761DC8u;
label_761dc8:
    // 0x761dc8: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x761dc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x761dcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x761dccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x761dd0: 0x3c013d99  lui         $at, 0x3D99
    ctx->pc = 0x761dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15769 << 16));
    // 0x761dd4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x761dd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x761dd8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x761dd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x761ddc: 0x24c389b0  addiu       $v1, $a2, -0x7650
    ctx->pc = 0x761ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937008));
    // 0x761de0: 0x3c01bd4c  lui         $at, 0xBD4C
    ctx->pc = 0x761de0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48460 << 16));
    // 0x761de4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x761de4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x761de8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x761de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x761dec: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x761decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x761df0: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x761df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x761df4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x761df4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x761df8: 0x24a28950  addiu       $v0, $a1, -0x76B0
    ctx->pc = 0x761df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936912));
    // 0x761dfc: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x761dfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x761e00: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x761e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x761e04: 0x3c0142c0  lui         $at, 0x42C0
    ctx->pc = 0x761e04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17088 << 16));
    // 0x761e08: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x761e08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x761e0c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x761e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x761e10: 0xe4222d80  swc1        $f2, 0x2D80($at)
    ctx->pc = 0x761e10u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912D80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D80u, _value); } while (0); }
    // 0x761e14: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x761e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x761e18: 0xe4212d84  swc1        $f1, 0x2D84($at)
    ctx->pc = 0x761e18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912D84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D84u, _value); } while (0); }
    // 0x761e1c: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x761e1cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x761e20: 0xe4a38950  swc1        $f3, -0x76B0($a1)
    ctx->pc = 0x761e20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x878950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x878950u, _value); } while (0); }
    // 0x761e24: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x761e24u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x878954u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x878954u, _value); } while (0); }
    // 0x761e28: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x761e28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x878958u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x878958u, _value); } while (0);
    // 0x761e2c: 0xe4c089b0  swc1        $f0, -0x7650($a2)
    ctx->pc = 0x761e2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4294937008), bits); }
    // 0x761e30: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x761e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x761e34: 0xac242d74  sw          $a0, 0x2D74($at)
    ctx->pc = 0x761e34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912D74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D74u, _value); } while (0);
    // 0x761e38: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x761e38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_761e3c:
    // 0x761e3c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x761E3Cu;
    SET_GPR_U32(ctx, 31, 0x761E44u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x761E3Cu, 0x761E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761E44u;
label_761e44:
    // 0x761e44: 0xaf82d1d0  sw          $v0, -0x2E30($gp)
    ctx->pc = 0x761e44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955472), GPR_U32(ctx, 2));
    // 0x761e48: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x761e48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_761e4c:
    // 0x761e4c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x761e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x761e50: 0xc1d8294  jal         func_760A50
    ctx->pc = 0x761E50u;
    SET_GPR_U32(ctx, 31, 0x761E58u);
    ctx->pc = 0x761E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761E50u;
    // 0x761e54: 0x2484ab10  addiu       $a0, $a0, -0x54F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760A50u, 0x761E50u, 0x761E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761E58u;
label_761e58:
    // 0x761e58: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x761e58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x761e5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x761e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761e60: 0x2484b110  addiu       $a0, $a0, -0x4EF0
    ctx->pc = 0x761e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947088));
    // 0x761e64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x761E64u;
    SET_GPR_U32(ctx, 31, 0x761E6Cu);
    ctx->pc = 0x761E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761E64u;
    // 0x761e68: 0x24060600  addiu       $a2, $zero, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x761E64u, 0x761E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761E6Cu;
label_761e6c:
    // 0x761e6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x761e6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x761e70: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x761e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x761e74: 0x24438940  addiu       $v1, $v0, -0x76C0
    ctx->pc = 0x761e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936896));
    // 0x761e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x761e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x761e7c: 0xe4408940  swc1        $f0, -0x76C0($v0)
    ctx->pc = 0x761e7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x878940u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x878940u, _value); } while (0); }
    // 0x761e80: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x761e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x761e84: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x761e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x878944u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x878944u, _value); } while (0); }
    // 0x761e88: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x761e88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x878948u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x878948u, _value); } while (0); }
    // 0x761e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x761E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x761E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761E8Cu;
        // 0x761e90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x761E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x761E94u;
    // 0x761e94: 0x0  nop
    ctx->pc = 0x761e94u;
    // NOP
}
