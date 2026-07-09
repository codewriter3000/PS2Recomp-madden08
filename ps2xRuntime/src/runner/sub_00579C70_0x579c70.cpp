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

// Function: sub_00579C70
// Address: 0x579c70 - 0x579e98
void sub_00579C70_0x579c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00579C70_0x579c70");
#endif

    switch (ctx->pc) {
        case 0x579c9cu: goto label_579c9c;
        case 0x579ca4u: goto label_579ca4;
        case 0x579cb8u: goto label_579cb8;
        case 0x579d90u: goto label_579d90;
        case 0x579da8u: goto label_579da8;
        case 0x579e0cu: goto label_579e0c;
        case 0x579e1cu: goto label_579e1c;
        case 0x579e54u: goto label_579e54;
        case 0x579e5cu: goto label_579e5c;
        case 0x579e6cu: goto label_579e6c;
        case 0x579e74u: goto label_579e74;
        default: break;
    }

    ctx->pc = 0x579c70u;

    // 0x579c70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x579c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x579c74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x579c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x579c78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x579c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x579c7c: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x579c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x579c80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x579c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x579c84: 0x2611d2b0  addiu       $s1, $s0, -0x2D50
    ctx->pc = 0x579c84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955696));
    // 0x579c88: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x579c88u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x579c8c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x579c8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x579c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x579c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x579c94: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x579C94u;
    SET_GPR_U32(ctx, 31, 0x579C9Cu);
    ctx->pc = 0x579C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579C94u;
    // 0x579c98: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x579C94u, 0x579C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579C9Cu;
label_579c9c:
    // 0x579c9c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x579C9Cu;
    SET_GPR_U32(ctx, 31, 0x579CA4u);
    ctx->pc = 0x579CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579C9Cu;
    // 0x579ca0: 0xc4550024  lwc1        $f21, 0x24($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x579C9Cu, 0x579CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579CA4u;
label_579ca4:
    // 0x579ca4: 0xc454003c  lwc1        $f20, 0x3C($v0)
    ctx->pc = 0x579ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x579ca8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x579ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x579cac: 0x2442d030  addiu       $v0, $v0, -0x2FD0
    ctx->pc = 0x579cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955056));
    // 0x579cb0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x579CB0u;
    SET_GPR_U32(ctx, 31, 0x579CB8u);
    ctx->pc = 0x579CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579CB0u;
    // 0x579cb4: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x579CB0u, 0x579CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579CB8u;
label_579cb8:
    // 0x579cb8: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x579cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x579cbc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x579cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x579cc0: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x579CC0u;
    {
        const bool branch_taken_0x579cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x579CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579CC0u;
        // 0x579cc4: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x579cc0) {
            ctx->pc = 0x579D38u;
            goto label_579d38;
        }
    }
    ctx->pc = 0x579CC8u;
    // 0x579cc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x579CC8u;
    {
        const bool branch_taken_0x579cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x579CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579CC8u;
        // 0x579ccc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579cc8) {
            ctx->pc = 0x579CE0u;
            goto label_579ce0;
        }
    }
    ctx->pc = 0x579CD0u;
    // 0x579cd0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x579CD0u;
    {
        const bool branch_taken_0x579cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x579CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579CD0u;
        // 0x579cd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579cd0) {
            ctx->pc = 0x579CF4u;
            goto label_579cf4;
        }
    }
    ctx->pc = 0x579CD8u;
    // 0x579cd8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x579CD8u;
    {
        const bool branch_taken_0x579cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x579cd8) {
            ctx->pc = 0x579DA0u;
            goto label_579da0;
        }
    }
    ctx->pc = 0x579CE0u;
label_579ce0:
    // 0x579ce0: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x579ce0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x579ce4: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x579CE4u;
    {
        const bool branch_taken_0x579ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x579CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579CE4u;
        // 0x579ce8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579ce4) {
            ctx->pc = 0x579DA0u;
            goto label_579da0;
        }
    }
    ctx->pc = 0x579CECu;
    // 0x579cec: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x579CECu;
    {
        const bool branch_taken_0x579cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579CECu;
        // 0x579cf0: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579cec) {
            ctx->pc = 0x579D98u;
            goto label_579d98;
        }
    }
    ctx->pc = 0x579CF4u;
label_579cf4:
    // 0x579cf4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x579cf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x579cf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x579cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579cfc: 0x0  nop
    ctx->pc = 0x579cfcu;
    // NOP
    // 0x579d00: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x579d00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x579d04: 0x0  nop
    ctx->pc = 0x579d04u;
    // NOP
    // 0x579d08: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x579D08u;
    {
        const bool branch_taken_0x579d08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x579D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579D08u;
        // 0x579d0c: 0xaf82933c  sw          $v0, -0x6CC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579d08) {
            ctx->pc = 0x579D1Cu;
            goto label_579d1c;
        }
    }
    ctx->pc = 0x579D10u;
    // 0x579d10: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x579d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x579d14: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x579D14u;
    {
        const bool branch_taken_0x579d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579D14u;
        // 0x579d18: 0x2451f170  addiu       $s1, $v0, -0xE90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579d14) {
            ctx->pc = 0x579DA0u;
            goto label_579da0;
        }
    }
    ctx->pc = 0x579D1Cu;
label_579d1c:
    // 0x579d1c: 0x4600a301  sub.s       $f12, $f20, $f0
    ctx->pc = 0x579d1cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x579d20: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x579d20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x579d24: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x579d24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x579d28: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x579d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x579d2c: 0x24c6f170  addiu       $a2, $a2, -0xE90
    ctx->pc = 0x579d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963568));
    // 0x579d30: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x579D30u;
    {
        const bool branch_taken_0x579d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579D30u;
        // 0x579d34: 0x24e7f5e8  addiu       $a3, $a3, -0xA18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579d30) {
            ctx->pc = 0x579D88u;
            goto label_579d88;
        }
    }
    ctx->pc = 0x579D38u;
label_579d38:
    // 0x579d38: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x579d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x579d3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x579d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579d40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x579d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x579d44: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x579d44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x579d48: 0x0  nop
    ctx->pc = 0x579d48u;
    // NOP
    // 0x579d4c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x579D4Cu;
    {
        const bool branch_taken_0x579d4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x579D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579D4Cu;
        // 0x579d50: 0xaf82933c  sw          $v0, -0x6CC4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579d4c) {
            ctx->pc = 0x579D70u;
            goto label_579d70;
        }
    }
    ctx->pc = 0x579D54u;
    // 0x579d54: 0x4600a300  add.s       $f12, $f20, $f0
    ctx->pc = 0x579d54u;
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x579d58: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x579d58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x579d5c: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x579d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x579d60: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x579d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x579d64: 0x24c6f170  addiu       $a2, $a2, -0xE90
    ctx->pc = 0x579d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963568));
    // 0x579d68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x579D68u;
    {
        const bool branch_taken_0x579d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579D68u;
        // 0x579d6c: 0x24e7f5e8  addiu       $a3, $a3, -0xA18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579d68) {
            ctx->pc = 0x579D88u;
            goto label_579d88;
        }
    }
    ctx->pc = 0x579D70u;
label_579d70:
    // 0x579d70: 0x4600a301  sub.s       $f12, $f20, $f0
    ctx->pc = 0x579d70u;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x579d74: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x579d74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x579d78: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x579d78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x579d7c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x579d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x579d80: 0x24c6f5e8  addiu       $a2, $a2, -0xA18
    ctx->pc = 0x579d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964712));
    // 0x579d84: 0x24e7fa60  addiu       $a3, $a3, -0x5A0
    ctx->pc = 0x579d84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965856));
label_579d88:
    // 0x579d88: 0xc15e692  jal         func_579A48
    ctx->pc = 0x579D88u;
    SET_GPR_U32(ctx, 31, 0x579D90u);
    ctx->pc = 0x579D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579D88u;
    // 0x579d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x579A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579A48u, 0x579D88u, 0x579D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579D90u;
label_579d90:
    // 0x579d90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x579D90u;
    {
        const bool branch_taken_0x579d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x579d90) {
            ctx->pc = 0x579DA0u;
            goto label_579da0;
        }
    }
    ctx->pc = 0x579D98u;
label_579d98:
    // 0x579d98: 0xaf82933c  sw          $v0, -0x6CC4($gp)
    ctx->pc = 0x579d98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939452), GPR_U32(ctx, 2));
    // 0x579d9c: 0x2471fa60  addiu       $s1, $v1, -0x5A0
    ctx->pc = 0x579d9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965856));
label_579da0:
    // 0x579da0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x579DA0u;
    SET_GPR_U32(ctx, 31, 0x579DA8u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x579DA0u, 0x579DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579DA8u;
label_579da8:
    // 0x579da8: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x579da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x579dac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x579dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x579db0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x579DB0u;
    {
        const bool branch_taken_0x579db0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x579DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579DB0u;
        // 0x579db4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579db0) {
            ctx->pc = 0x579DD8u;
            goto label_579dd8;
        }
    }
    ctx->pc = 0x579DB8u;
    // 0x579db8: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x579db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x579dbc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x579dbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x579dc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x579dc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579dc4: 0x0  nop
    ctx->pc = 0x579dc4u;
    // NOP
    // 0x579dc8: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x579dc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x579dcc: 0x0  nop
    ctx->pc = 0x579dccu;
    // NOP
    // 0x579dd0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x579DD0u;
    {
        const bool branch_taken_0x579dd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x579dd0) {
            ctx->pc = 0x579DE4u;
            goto label_579de4;
        }
    }
    ctx->pc = 0x579DD8u;
label_579dd8:
    // 0x579dd8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x579dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x579ddc: 0xaf82933c  sw          $v0, -0x6CC4($gp)
    ctx->pc = 0x579ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939452), GPR_U32(ctx, 2));
    // 0x579de0: 0x2471fa60  addiu       $s1, $v1, -0x5A0
    ctx->pc = 0x579de0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965856));
label_579de4:
    // 0x579de4: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x579de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x579de8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x579de8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x579dec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x579decu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579df0: 0x0  nop
    ctx->pc = 0x579df0u;
    // NOP
    // 0x579df4: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x579df4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x579df8: 0x0  nop
    ctx->pc = 0x579df8u;
    // NOP
    // 0x579dfc: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x579DFCu;
    {
        const bool branch_taken_0x579dfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x579dfc) {
            ctx->pc = 0x579E64u;
            goto label_579e64;
        }
    }
    ctx->pc = 0x579E04u;
    // 0x579e04: 0xc11db18  jal         func_476C60
    ctx->pc = 0x579E04u;
    SET_GPR_U32(ctx, 31, 0x579E0Cu);
    ctx->pc = 0x579E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579E04u;
    // 0x579e08: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x579E04u, 0x579E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579E0Cu;
label_579e0c:
    // 0x579e0c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x579E0Cu;
    {
        const bool branch_taken_0x579e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x579e0c) {
            ctx->pc = 0x579E64u;
            goto label_579e64;
        }
    }
    ctx->pc = 0x579E14u;
    // 0x579e14: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x579E14u;
    SET_GPR_U32(ctx, 31, 0x579E1Cu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x579E14u, 0x579E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579E1Cu;
label_579e1c:
    // 0x579e1c: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x579e1cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x579e20: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x579e20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x579e24: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x579E24u;
    {
        const bool branch_taken_0x579e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x579E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579E24u;
        // 0x579e28: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579e24) {
            ctx->pc = 0x579E34u;
            goto label_579e34;
        }
    }
    ctx->pc = 0x579E2Cu;
    // 0x579e2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x579E2Cu;
    {
        const bool branch_taken_0x579e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x579E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579E2Cu;
        // 0x579e30: 0x24470350  addiu       $a3, $v0, 0x350 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579e2c) {
            ctx->pc = 0x579E3Cu;
            goto label_579e3c;
        }
    }
    ctx->pc = 0x579E34u;
label_579e34:
    // 0x579e34: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x579e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x579e38: 0x2447fed8  addiu       $a3, $v0, -0x128
    ctx->pc = 0x579e38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967000));
label_579e3c:
    // 0x579e3c: 0x2650d2b0  addiu       $s0, $s2, -0x2D50
    ctx->pc = 0x579e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294955696));
    // 0x579e40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x579e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579e44: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x579e44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x579e48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x579e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579e4c: 0xc15e692  jal         func_579A48
    ctx->pc = 0x579E4Cu;
    SET_GPR_U32(ctx, 31, 0x579E54u);
    ctx->pc = 0x579E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579E4Cu;
    // 0x579e50: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x579A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579A48u, 0x579E4Cu, 0x579E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579E54u;
label_579e54:
    // 0x579e54: 0xc2065a4  jal         func_819690
    ctx->pc = 0x579E54u;
    SET_GPR_U32(ctx, 31, 0x579E5Cu);
    ctx->pc = 0x579E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579E54u;
    // 0x579e58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819690u, 0x579E54u, 0x579E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579E5Cu;
label_579e5c:
    // 0x579e5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x579E5Cu;
    {
        const bool branch_taken_0x579e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x579e5c) {
            ctx->pc = 0x579E6Cu;
            goto label_579e6c;
        }
    }
    ctx->pc = 0x579E64u;
label_579e64:
    // 0x579e64: 0xc2065a4  jal         func_819690
    ctx->pc = 0x579E64u;
    SET_GPR_U32(ctx, 31, 0x579E6Cu);
    ctx->pc = 0x579E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579E64u;
    // 0x579e68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819690u, 0x579E64u, 0x579E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579E6Cu;
label_579e6c:
    // 0x579e6c: 0xc15e812  jal         func_57A048
    ctx->pc = 0x579E6Cu;
    SET_GPR_U32(ctx, 31, 0x579E74u);
    ctx->pc = 0x57A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A048u, 0x579E6Cu, 0x579E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579E74u;
label_579e74:
    // 0x579e74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x579e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x579e78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x579e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x579e7c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x579e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x579e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x579e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x579e84: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x579e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x579e88: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x579e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x579e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x579E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579E8Cu;
        // 0x579e90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x579E94u;
    // 0x579e94: 0x0  nop
    ctx->pc = 0x579e94u;
    // NOP
}
