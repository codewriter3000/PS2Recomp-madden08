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

// Function: FUN_00292db0
// Address: 0x292db0 - 0x2932c8
void FUN_00292db0_0x292db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00292db0_0x292db0");
#endif

    switch (ctx->pc) {
        case 0x292df4u: goto label_292df4;
        case 0x292e40u: goto label_292e40;
        case 0x292e54u: goto label_292e54;
        case 0x292e70u: goto label_292e70;
        case 0x292e84u: goto label_292e84;
        case 0x292f1cu: goto label_292f1c;
        case 0x293018u: goto label_293018;
        case 0x29302cu: goto label_29302c;
        case 0x293078u: goto label_293078;
        case 0x2930dcu: goto label_2930dc;
        case 0x2931bcu: goto label_2931bc;
        case 0x293244u: goto label_293244;
        case 0x293278u: goto label_293278;
        case 0x29328cu: goto label_29328c;
        default: break;
    }

    ctx->pc = 0x292db0u;

    // 0x292db0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x292db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x292db4: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x292db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x292db8: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x292db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x292dbc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x292dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292dc0: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x292dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x292dc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x292dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292dc8: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x292dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x292dcc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x292dccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292dd0: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x292dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x292dd4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x292dd4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292dd8: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x292dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x292ddc: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x292ddcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292de0: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x292de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x292de4: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x292de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x292de8: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x292de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x292dec: 0xc0a4cb2  jal         func_2932C8
    ctx->pc = 0x292DECu;
    SET_GPR_U32(ctx, 31, 0x292DF4u);
    ctx->pc = 0x292DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292DECu;
    // 0x292df0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2932C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2932C8u, 0x292DECu, 0x292DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292DF4u;
label_292df4:
    // 0x292df4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x292df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x292df8: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x292df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x292dfc: 0x24425d10  addiu       $v0, $v0, 0x5D10
    ctx->pc = 0x292dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23824));
    // 0x292e00: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x292e00u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x292e04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x292e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x292e08: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x292e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x292e0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x292e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x292e10: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x292e10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x292e14: 0x2484aa00  addiu       $a0, $a0, -0x5600
    ctx->pc = 0x292e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
    // 0x292e18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x292e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x292e1c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x292e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x292e20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x292e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x292e24: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x292e24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x292e28: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x292e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x292e2c: 0x90430009  lbu         $v1, 0x9($v0)
    ctx->pc = 0x292e2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x292e30: 0x14660057  bne         $v1, $a2, . + 4 + (0x57 << 2)
    ctx->pc = 0x292E30u;
    {
        const bool branch_taken_0x292e30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x292E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292E30u;
        // 0x292e34: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292e30) {
            ctx->pc = 0x292F90u;
            goto label_292f90;
        }
    }
    ctx->pc = 0x292E38u;
    // 0x292e38: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x292E38u;
    SET_GPR_U32(ctx, 31, 0x292E40u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x292E38u, 0x292E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292E40u;
label_292e40:
    // 0x292e40: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x292e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x292e44: 0x10430072  beq         $v0, $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x292E44u;
    {
        const bool branch_taken_0x292e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x292e44) {
            ctx->pc = 0x293010u;
            goto label_293010;
        }
    }
    ctx->pc = 0x292E4Cu;
    // 0x292e4c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x292E4Cu;
    SET_GPR_U32(ctx, 31, 0x292E54u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x292E4Cu, 0x292E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292E54u;
label_292e54:
    // 0x292e54: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x292e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x292e58: 0x1043006d  beq         $v0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x292E58u;
    {
        const bool branch_taken_0x292e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x292E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292E58u;
        // 0x292e5c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292e58) {
            ctx->pc = 0x293010u;
            goto label_293010;
        }
    }
    ctx->pc = 0x292E60u;
    // 0x292e60: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x292e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x292e64: 0x24a57990  addiu       $a1, $a1, 0x7990
    ctx->pc = 0x292e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31120));
    // 0x292e68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x292E68u;
    SET_GPR_U32(ctx, 31, 0x292E70u);
    ctx->pc = 0x292E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292E68u;
    // 0x292e6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x292E68u, 0x292E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292E70u;
label_292e70:
    // 0x292e70: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x292e70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x292e74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x292e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292e78: 0x24a579b8  addiu       $a1, $a1, 0x79B8
    ctx->pc = 0x292e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31160));
    // 0x292e7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x292E7Cu;
    SET_GPR_U32(ctx, 31, 0x292E84u);
    ctx->pc = 0x292E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292E7Cu;
    // 0x292e80: 0x27a600d8  addiu       $a2, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x292E7Cu, 0x292E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292E84u;
label_292e84:
    // 0x292e84: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x292e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x292e88: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x292e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x292e8c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x292e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x292e90: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x292E90u;
    {
        const bool branch_taken_0x292e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x292E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292E90u;
        // 0x292e94: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292e90) {
            ctx->pc = 0x292EA4u;
            goto label_292ea4;
        }
    }
    ctx->pc = 0x292E98u;
    // 0x292e98: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x292e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x292e9c: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x292e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x292ea0: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x292ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_292ea4:
    // 0x292ea4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x292ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x292ea8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x292ea8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292eac: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x292EACu;
    {
        const bool branch_taken_0x292eac = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x292EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292EACu;
        // 0x292eb0: 0xafa200d4  sw          $v0, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292eac) {
            ctx->pc = 0x292EC8u;
            goto label_292ec8;
        }
    }
    ctx->pc = 0x292EB4u;
    // 0x292eb4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x292eb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x292eb8: 0x0  nop
    ctx->pc = 0x292eb8u;
    // NOP
    // 0x292ebc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x292ebcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x292ec0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x292EC0u;
    {
        const bool branch_taken_0x292ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292EC0u;
        // 0x292ec4: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292ec0) {
            ctx->pc = 0x292EE8u;
            goto label_292ee8;
        }
    }
    ctx->pc = 0x292EC8u;
label_292ec8:
    // 0x292ec8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x292ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x292ecc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x292eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x292ed0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x292ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x292ed4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x292ed4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x292ed8: 0x0  nop
    ctx->pc = 0x292ed8u;
    // NOP
    // 0x292edc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x292edcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x292ee0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x292ee0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x292ee4: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x292ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
label_292ee8:
    // 0x292ee8: 0x148900  sll         $s1, $s4, 4
    ctx->pc = 0x292ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x292eec: 0x26107eb8  addiu       $s0, $s0, 0x7EB8
    ctx->pc = 0x292eecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32440));
    // 0x292ef0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x292ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x292ef4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x292ef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x292ef8: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x292ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x292efc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x292efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x292f00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x292f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x292f04: 0xc44c0008  lwc1        $f12, 0x8($v0)
    ctx->pc = 0x292f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x292f08: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x292f08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x292f0c: 0x460c1302  mul.s       $f12, $f2, $f12
    ctx->pc = 0x292f0cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x292f10: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x292f10u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x292f14: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x292F14u;
    SET_GPR_U32(ctx, 31, 0x292F1Cu);
    ctx->pc = 0x292F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292F14u;
    // 0x292f18: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x292F14u, 0x292F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292F1Cu;
label_292f1c:
    // 0x292f1c: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x292f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x292f20: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x292f20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x292f24: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x292f24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x292f28: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x292f28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x292f2c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x292f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x292f30: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x292f30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x292f34: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x292f34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x292f38: 0x34840009  ori         $a0, $a0, 0x9
    ctx->pc = 0x292f38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)9);
    // 0x292f3c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x292f3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x292f40: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x292f40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x292f44: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x292f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x292f48: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x292f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x292f4c: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x292f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x292f50: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x292f50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x292f54: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x292f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x292f58: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x292f58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x292f5c: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x292f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x292f60: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x292f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x292f64: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x292f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x292f68: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x292f68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x292f6c: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x292f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x292f70: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x292f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x292f74: 0xace30020  sw          $v1, 0x20($a3)
    ctx->pc = 0x292f74u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 3));
    // 0x292f78: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x292f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x292f7c: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x292f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x292f80: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x292f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
    // 0x292f84: 0xace50010  sw          $a1, 0x10($a3)
    ctx->pc = 0x292f84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 5));
    // 0x292f88: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x292F88u;
    {
        const bool branch_taken_0x292f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292F88u;
        // 0x292f8c: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292f88) {
            ctx->pc = 0x293010u;
            goto label_293010;
        }
    }
    ctx->pc = 0x292F90u;
label_292f90:
    // 0x292f90: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x292f90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x292f94: 0x24447eb8  addiu       $a0, $v0, 0x7EB8
    ctx->pc = 0x292f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32440));
    // 0x292f98: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x292f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x292f9c: 0x90a2000c  lbu         $v0, 0xC($a1)
    ctx->pc = 0x292f9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x292fa0: 0x1446001b  bne         $v0, $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x292FA0u;
    {
        const bool branch_taken_0x292fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x292FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292FA0u;
        // 0x292fa4: 0x831821  addu        $v1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292fa0) {
            ctx->pc = 0x293010u;
            goto label_293010;
        }
    }
    ctx->pc = 0x292FA8u;
    // 0x292fa8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x292fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x292fac: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x292facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x292fb0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x292fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x292fb4: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x292fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x292fb8: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x292fb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x292fbc: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x292fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x292fc0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x292fc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x292fc4: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x292fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x292fc8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x292fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x292fcc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x292fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x292fd0: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x292fd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x292fd4: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x292fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x292fd8: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x292fd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x292fdc: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x292fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x292fe0: 0x34630006  ori         $v1, $v1, 0x6
    ctx->pc = 0x292fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6);
    // 0x292fe4: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x292fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x292fe8: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x292fe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x292fec: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x292fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x292ff0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x292ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x292ff4: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x292ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x292ff8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x292ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x292ffc: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x292ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x293000: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x293000u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x293004: 0xffa50030  sd          $a1, 0x30($sp)
    ctx->pc = 0x293004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 5));
    // 0x293008: 0xacc40010  sw          $a0, 0x10($a2)
    ctx->pc = 0x293008u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 4));
    // 0x29300c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x29300cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_293010:
    // 0x293010: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x293010u;
    SET_GPR_U32(ctx, 31, 0x293018u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x293010u, 0x293018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293018u;
label_293018:
    // 0x293018: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x293018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x29301c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x29301Cu;
    {
        const bool branch_taken_0x29301c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x29301c) {
            ctx->pc = 0x293034u;
            goto label_293034;
        }
    }
    ctx->pc = 0x293024u;
    // 0x293024: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x293024u;
    SET_GPR_U32(ctx, 31, 0x29302Cu);
    ctx->pc = 0x293028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293024u;
    // 0x293028: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x293024u, 0x29302Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29302Cu;
label_29302c:
    // 0x29302c: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x29302Cu;
    {
        const bool branch_taken_0x29302c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x293030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29302Cu;
        // 0x293030: 0x8f83f994  lw          $v1, -0x66C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29302c) {
            ctx->pc = 0x293048u;
            goto label_293048;
        }
    }
    ctx->pc = 0x293034u;
label_293034:
    // 0x293034: 0x12600071  beqz        $s3, . + 4 + (0x71 << 2)
    ctx->pc = 0x293034u;
    {
        const bool branch_taken_0x293034 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x293038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293034u;
        // 0x293038: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293034) {
            ctx->pc = 0x2931FCu;
            goto label_2931fc;
        }
    }
    ctx->pc = 0x29303Cu;
    // 0x29303c: 0x2664ffff  addiu       $a0, $s3, -0x1
    ctx->pc = 0x29303cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x293040: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x293040u;
    {
        const bool branch_taken_0x293040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293040u;
        // 0x293044: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293040) {
            ctx->pc = 0x2931B4u;
            goto label_2931b4;
        }
    }
    ctx->pc = 0x293048u;
label_293048:
    // 0x293048: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x293048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x29304c: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x29304Cu;
    {
        const bool branch_taken_0x29304c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x293050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29304Cu;
        // 0x293050: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29304c) {
            ctx->pc = 0x2931FCu;
            goto label_2931fc;
        }
    }
    ctx->pc = 0x293054u;
    // 0x293054: 0x8f82f998  lw          $v0, -0x668($gp)
    ctx->pc = 0x293054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965656)));
    // 0x293058: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x293058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29305c: 0x264182b  sltu        $v1, $s3, $a0
    ctx->pc = 0x29305cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x293060: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x293060u;
    {
        const bool branch_taken_0x293060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x293064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293060u;
        // 0x293064: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293060) {
            ctx->pc = 0x2930B4u;
            goto label_2930b4;
        }
    }
    ctx->pc = 0x293068u;
    // 0x293068: 0x9784f994  lhu         $a0, -0x66C($gp)
    ctx->pc = 0x293068u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965652)));
    // 0x29306c: 0x2642023  subu        $a0, $s3, $a0
    ctx->pc = 0x29306cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x293070: 0xc194668  jal         func_6519A0
    ctx->pc = 0x293070u;
    SET_GPR_U32(ctx, 31, 0x293078u);
    ctx->pc = 0x293074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293070u;
    // 0x293074: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x293070u, 0x293078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293078u;
label_293078:
    // 0x293078: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x293078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x29307c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x29307cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x293080: 0x2432818  mult        $a1, $s2, $v1
    ctx->pc = 0x293080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x293084: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x293084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x293088: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x293088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29308c: 0xbd1821  addu        $v1, $a1, $sp
    ctx->pc = 0x29308cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x293090: 0x34059a82  ori         $a1, $zero, 0x9A82
    ctx->pc = 0x293090u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x293094: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x293094u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x293098: 0x34a58aa8  ori         $a1, $a1, 0x8AA8
    ctx->pc = 0x293098u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)35496);
    // 0x29309c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x29309cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x2930a0: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x2930a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x2930a4: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x2930a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x2930a8: 0x34a54743  ori         $a1, $a1, 0x4743
    ctx->pc = 0x2930a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18243);
    // 0x2930ac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2930ACu;
    {
        const bool branch_taken_0x2930ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2930B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2930ACu;
        // 0x2930b0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2930ac) {
            ctx->pc = 0x293114u;
            goto label_293114;
        }
    }
    ctx->pc = 0x2930B4u;
label_2930b4:
    // 0x2930b4: 0x8f82f99c  lw          $v0, -0x664($gp)
    ctx->pc = 0x2930b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965660)));
    // 0x2930b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2930b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2930bc: 0x264182b  sltu        $v1, $s3, $a0
    ctx->pc = 0x2930bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2930c0: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2930C0u;
    {
        const bool branch_taken_0x2930c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2930C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2930C0u;
        // 0x2930c4: 0x9782f998  lhu         $v0, -0x668($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2930c0) {
            ctx->pc = 0x29312Cu;
            goto label_29312c;
        }
    }
    ctx->pc = 0x2930C8u;
    // 0x2930c8: 0x9784f994  lhu         $a0, -0x66C($gp)
    ctx->pc = 0x2930c8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965652)));
    // 0x2930cc: 0x2642023  subu        $a0, $s3, $a0
    ctx->pc = 0x2930ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x2930d0: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2930d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2930d4: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x2930D4u;
    SET_GPR_U32(ctx, 31, 0x2930DCu);
    ctx->pc = 0x2930D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2930D4u;
    // 0x2930d8: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x2930D4u, 0x2930DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2930DCu;
label_2930dc:
    // 0x2930dc: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2930dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2930e0: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2930e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2930e4: 0x2432818  mult        $a1, $s2, $v1
    ctx->pc = 0x2930e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2930e8: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x2930e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x2930ec: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2930ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2930f0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2930f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2930f4: 0xbd1821  addu        $v1, $a1, $sp
    ctx->pc = 0x2930f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x2930f8: 0x34059a82  ori         $a1, $zero, 0x9A82
    ctx->pc = 0x2930f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x2930fc: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x2930fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x293100: 0x34a58aa8  ori         $a1, $a1, 0x8AA8
    ctx->pc = 0x293100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)35496);
    // 0x293104: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x293104u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x293108: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x293108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x29310c: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x29310cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x293110: 0x34a54744  ori         $a1, $a1, 0x4744
    ctx->pc = 0x293110u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18244);
label_293114:
    // 0x293114: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x293114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x293118: 0xac640020  sw          $a0, 0x20($v1)
    ctx->pc = 0x293118u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 4));
    // 0x29311c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x29311cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x293120: 0xfc650008  sd          $a1, 0x8($v1)
    ctx->pc = 0x293120u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 5));
    // 0x293124: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x293124u;
    {
        const bool branch_taken_0x293124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293124u;
        // 0x293128: 0xac660010  sw          $a2, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293124) {
            ctx->pc = 0x2931FCu;
            goto label_2931fc;
        }
    }
    ctx->pc = 0x29312Cu;
label_29312c:
    // 0x29312c: 0x8f82f9a4  lw          $v0, -0x65C($gp)
    ctx->pc = 0x29312cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965668)));
    // 0x293130: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x293130u;
    {
        const bool branch_taken_0x293130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x293134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293130u;
        // 0x293134: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293130) {
            ctx->pc = 0x29318Cu;
            goto label_29318c;
        }
    }
    ctx->pc = 0x293138u;
    // 0x293138: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x293138u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x29313c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x29313Cu;
    {
        const bool branch_taken_0x29313c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x293140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29313Cu;
        // 0x293140: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29313c) {
            ctx->pc = 0x29318Cu;
            goto label_29318c;
        }
    }
    ctx->pc = 0x293144u;
    // 0x293144: 0x240503f6  addiu       $a1, $zero, 0x3F6
    ctx->pc = 0x293144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    // 0x293148: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x293148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x29314c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x29314cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x293150: 0x3403b282  ori         $v1, $zero, 0xB282
    ctx->pc = 0x293150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x293154: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x293154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x293158: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x293158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x29315c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x29315cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x293160: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x293160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x293164: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x293164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x293168: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x293168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x29316c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29316cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x293170: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x293170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x293174: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x293174u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x293178: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x293178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x29317c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x29317cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293180: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x293180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x293184: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x293184u;
    {
        const bool branch_taken_0x293184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293184u;
        // 0x293188: 0xafa50018  sw          $a1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293184) {
            ctx->pc = 0x2931FCu;
            goto label_2931fc;
        }
    }
    ctx->pc = 0x29318Cu;
label_29318c:
    // 0x29318c: 0x9784f994  lhu         $a0, -0x66C($gp)
    ctx->pc = 0x29318cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965652)));
    // 0x293190: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x293190u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x293194: 0x9785f998  lhu         $a1, -0x668($gp)
    ctx->pc = 0x293194u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965656)));
    // 0x293198: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x293198u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29319c: 0x9783f99c  lhu         $v1, -0x664($gp)
    ctx->pc = 0x29319cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965660)));
    // 0x2931a0: 0x2642023  subu        $a0, $s3, $a0
    ctx->pc = 0x2931a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x2931a4: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2931a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2931a8: 0x9782f9a4  lhu         $v0, -0x65C($gp)
    ctx->pc = 0x2931a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965668)));
    // 0x2931ac: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x2931acu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2931b0: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2931b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2931b4:
    // 0x2931b4: 0xc194700  jal         func_651C00
    ctx->pc = 0x2931B4u;
    SET_GPR_U32(ctx, 31, 0x2931BCu);
    ctx->pc = 0x2931B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2931B4u;
    // 0x2931b8: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2931B4u, 0x2931BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2931BCu;
label_2931bc:
    // 0x2931bc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2931bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2931c0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2931c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2931c4: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x2931c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x2931c8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2931c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2931cc: 0x3405b282  ori         $a1, $zero, 0xB282
    ctx->pc = 0x2931ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x2931d0: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x2931d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x2931d4: 0x34a598a0  ori         $a1, $a1, 0x98A0
    ctx->pc = 0x2931d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39072);
    // 0x2931d8: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x2931d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x2931dc: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x2931dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x2931e0: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x2931e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x2931e4: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x2931e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x2931e8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2931e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2931ec: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2931ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2931f0: 0xffa50008  sd          $a1, 0x8($sp)
    ctx->pc = 0x2931f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
    // 0x2931f4: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x2931f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x2931f8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x2931f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_2931fc:
    // 0x2931fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2931fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x293200: 0x1242000e  beq         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x293200u;
    {
        const bool branch_taken_0x293200 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x293204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293200u;
        // 0x293204: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293200) {
            ctx->pc = 0x29323Cu;
            goto label_29323c;
        }
    }
    ctx->pc = 0x293208u;
    // 0x293208: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x293208u;
    {
        const bool branch_taken_0x293208 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x29320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293208u;
        // 0x29320c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293208) {
            ctx->pc = 0x293238u;
            goto label_293238;
        }
    }
    ctx->pc = 0x293210u;
    // 0x293210: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x293210u;
    {
        const bool branch_taken_0x293210 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x293214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293210u;
        // 0x293214: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293210) {
            ctx->pc = 0x293228u;
            goto label_293228;
        }
    }
    ctx->pc = 0x293218u;
    // 0x293218: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x293218u;
    {
        const bool branch_taken_0x293218 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x29321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293218u;
        // 0x29321c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293218) {
            ctx->pc = 0x293230u;
            goto label_293230;
        }
    }
    ctx->pc = 0x293220u;
    // 0x293220: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x293220u;
    {
        const bool branch_taken_0x293220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x293220) {
            ctx->pc = 0x29323Cu;
            goto label_29323c;
        }
    }
    ctx->pc = 0x293228u;
label_293228:
    // 0x293228: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x293228u;
    {
        const bool branch_taken_0x293228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29322Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293228u;
        // 0x29322c: 0x27b00028  addiu       $s0, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293228) {
            ctx->pc = 0x29323Cu;
            goto label_29323c;
        }
    }
    ctx->pc = 0x293230u;
label_293230:
    // 0x293230: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x293230u;
    {
        const bool branch_taken_0x293230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293230u;
        // 0x293234: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293230) {
            ctx->pc = 0x29323Cu;
            goto label_29323c;
        }
    }
    ctx->pc = 0x293238u;
label_293238:
    // 0x293238: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x293238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29323c:
    // 0x29323c: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x29323Cu;
    SET_GPR_U32(ctx, 31, 0x293244u);
    ctx->pc = 0x293240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29323Cu;
    // 0x293240: 0x3c110088  lui         $s1, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x29323Cu, 0x293244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293244u;
label_293244:
    // 0x293244: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x293244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x293248: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x293248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x29324c: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x29324cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x293250: 0x2484a938  addiu       $a0, $a0, -0x56C8
    ctx->pc = 0x293250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945080));
    // 0x293254: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x293254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293258: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x293258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29325c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x29325cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293260: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x293260u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293264: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x293264u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293268: 0x26285d40  addiu       $t0, $s1, 0x5D40
    ctx->pc = 0x293268u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 23872));
    // 0x29326c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29326cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x293270: 0xc19ac6a  jal         func_66B1A8
    ctx->pc = 0x293270u;
    SET_GPR_U32(ctx, 31, 0x293278u);
    ctx->pc = 0x293274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293270u;
    // 0x293274: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B1A8u, 0x293270u, 0x293278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293278u;
label_293278:
    // 0x293278: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x293278u;
    {
        const bool branch_taken_0x293278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x293278) {
            ctx->pc = 0x29327Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x293278u;
            // 0x29327c: 0xa7a000d0  sh          $zero, 0xD0($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 208), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x293294u;
            goto label_293294;
        }
    }
    ctx->pc = 0x293280u;
    // 0x293280: 0x8e245d40  lw          $a0, 0x5D40($s1)
    ctx->pc = 0x293280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 23872)));
    // 0x293284: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x293284u;
    SET_GPR_U32(ctx, 31, 0x29328Cu);
    ctx->pc = 0x293288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293284u;
    // 0x293288: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x293284u, 0x29328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29328Cu;
label_29328c:
    // 0x29328c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29328Cu;
    {
        const bool branch_taken_0x29328c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29328Cu;
        // 0x293290: 0x97a200d0  lhu         $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29328c) {
            ctx->pc = 0x293298u;
            goto label_293298;
        }
    }
    ctx->pc = 0x293294u;
label_293294:
    // 0x293294: 0x97a200d0  lhu         $v0, 0xD0($sp)
    ctx->pc = 0x293294u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
label_293298:
    // 0x293298: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x293298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x29329c: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x29329cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2932a0: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x2932a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2932a4: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x2932a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2932a8: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x2932a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2932ac: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x2932acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2932b0: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x2932b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2932b4: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x2932b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2932b8: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x2932b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2932bc: 0xaf82f990  sw          $v0, -0x670($gp)
    ctx->pc = 0x2932bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965648), GPR_U32(ctx, 2));
    // 0x2932c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2932C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2932C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2932C0u;
        // 0x2932c4: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2932C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2932C8u;
}
