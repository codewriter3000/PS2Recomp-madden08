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

// Function: sub_00562C78
// Address: 0x562c78 - 0x562db8
void sub_00562C78_0x562c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562C78_0x562c78");
#endif

    switch (ctx->pc) {
        case 0x562ca4u: goto label_562ca4;
        case 0x562cd0u: goto label_562cd0;
        case 0x562cdcu: goto label_562cdc;
        case 0x562d28u: goto label_562d28;
        case 0x562d34u: goto label_562d34;
        case 0x562d70u: goto label_562d70;
        case 0x562d80u: goto label_562d80;
        case 0x562d88u: goto label_562d88;
        case 0x562d90u: goto label_562d90;
        case 0x562d98u: goto label_562d98;
        default: break;
    }

    ctx->pc = 0x562c78u;

    // 0x562c78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x562c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x562c7c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x562c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562c80: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x562c80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x562c84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x562c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x562c88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x562c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x562c8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x562c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x562c90: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x562c90u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x562c94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x562C94u;
    {
        const bool branch_taken_0x562c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x562C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562C94u;
        // 0x562c98: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x562c94) {
            ctx->pc = 0x562CACu;
            goto label_562cac;
        }
    }
    ctx->pc = 0x562C9Cu;
    // 0x562c9c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x562C9Cu;
    SET_GPR_U32(ctx, 31, 0x562CA4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x562C9Cu, 0x562CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562CA4u;
label_562ca4:
    // 0x562ca4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x562CA4u;
    {
        const bool branch_taken_0x562ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562CA4u;
        // 0x562ca8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x562ca4) {
            ctx->pc = 0x562CB4u;
            goto label_562cb4;
        }
    }
    ctx->pc = 0x562CACu;
label_562cac:
    // 0x562cac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x562cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562cb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x562cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_562cb4:
    // 0x562cb4: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x562CB4u;
    {
        const bool branch_taken_0x562cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x562CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562CB4u;
        // 0x562cb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562cb4) {
            ctx->pc = 0x562D78u;
            goto label_562d78;
        }
    }
    ctx->pc = 0x562CBCu;
    // 0x562cbc: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x562cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x562cc0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x562cc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x562cc4: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x562cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x562cc8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x562cc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x562ccc: 0x2411fffe  addiu       $s1, $zero, -0x2
    ctx->pc = 0x562cccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_562cd0:
    // 0x562cd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x562cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562cd4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x562CD4u;
    SET_GPR_U32(ctx, 31, 0x562CDCu);
    ctx->pc = 0x562CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562CD4u;
    // 0x562cd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x562CD4u, 0x562CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562CDCu;
label_562cdc:
    // 0x562cdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x562cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562ce0: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x562ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x562ce4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x562ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x562ce8: 0xe49501b0  swc1        $f21, 0x1B0($a0)
    ctx->pc = 0x562ce8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 432), bits); }
    // 0x562cec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x562cecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x562cf0: 0xe49401b4  swc1        $f20, 0x1B4($a0)
    ctx->pc = 0x562cf0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 436), bits); }
    // 0x562cf4: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x562cf4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x562cf8: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x562cf8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x562cfc: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x562cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x562d00: 0xe4d50004  swc1        $f21, 0x4($a2)
    ctx->pc = 0x562d00u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x562d04: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x562d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x562d08: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x562D08u;
    {
        const bool branch_taken_0x562d08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x562D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562D08u;
        // 0x562d0c: 0xacc20014  sw          $v0, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562d08) {
            ctx->pc = 0x562CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_562cd0;
        }
    }
    ctx->pc = 0x562D10u;
    // 0x562d10: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x562d10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x562d14: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x562d14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x562d18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x562d18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562d1c: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x562d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x562d20: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x562d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x562d24: 0x2411fffe  addiu       $s1, $zero, -0x2
    ctx->pc = 0x562d24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_562d28:
    // 0x562d28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x562d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562d2c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x562D2Cu;
    SET_GPR_U32(ctx, 31, 0x562D34u);
    ctx->pc = 0x562D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562D2Cu;
    // 0x562d30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x562D2Cu, 0x562D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562D34u;
label_562d34:
    // 0x562d34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x562d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562d38: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x562d38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x562d3c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x562d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x562d40: 0xe49501b0  swc1        $f21, 0x1B0($a0)
    ctx->pc = 0x562d40u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 432), bits); }
    // 0x562d44: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x562d44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x562d48: 0xe49401b4  swc1        $f20, 0x1B4($a0)
    ctx->pc = 0x562d48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 436), bits); }
    // 0x562d4c: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x562d4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x562d50: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x562d50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x562d54: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x562d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x562d58: 0xe4d50004  swc1        $f21, 0x4($a2)
    ctx->pc = 0x562d58u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x562d5c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x562d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x562d60: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x562D60u;
    {
        const bool branch_taken_0x562d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x562D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562D60u;
        // 0x562d64: 0xacc20014  sw          $v0, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562d60) {
            ctx->pc = 0x562D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_562d28;
        }
    }
    ctx->pc = 0x562D68u;
    // 0x562d68: 0xc1588e2  jal         func_562388
    ctx->pc = 0x562D68u;
    SET_GPR_U32(ctx, 31, 0x562D70u);
    ctx->pc = 0x562388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562388u, 0x562D68u, 0x562D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562D70u;
label_562d70:
    // 0x562d70: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x562D70u;
    {
        const bool branch_taken_0x562d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562D70u;
        // 0x562d74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562d70) {
            ctx->pc = 0x562D9Cu;
            goto label_562d9c;
        }
    }
    ctx->pc = 0x562D78u;
label_562d78:
    // 0x562d78: 0xc1728e4  jal         func_5CA390
    ctx->pc = 0x562D78u;
    SET_GPR_U32(ctx, 31, 0x562D80u);
    ctx->pc = 0x562D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562D78u;
    // 0x562d7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA390u, 0x562D78u, 0x562D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562D80u;
label_562d80:
    // 0x562d80: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x562D80u;
    SET_GPR_U32(ctx, 31, 0x562D88u);
    ctx->pc = 0x562D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562D80u;
    // 0x562d84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x562D80u, 0x562D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562D88u;
label_562d88:
    // 0x562d88: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x562D88u;
    SET_GPR_U32(ctx, 31, 0x562D90u);
    ctx->pc = 0x562D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562D88u;
    // 0x562d8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x562D88u, 0x562D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562D90u;
label_562d90:
    // 0x562d90: 0xc1728e4  jal         func_5CA390
    ctx->pc = 0x562D90u;
    SET_GPR_U32(ctx, 31, 0x562D98u);
    ctx->pc = 0x562D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562D90u;
    // 0x562d94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA390u, 0x562D90u, 0x562D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562D98u;
label_562d98:
    // 0x562d98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x562d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_562d9c:
    // 0x562d9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x562d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x562da0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x562da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562da4: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x562da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x562da8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x562da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x562dac: 0x3e00008  jr          $ra
    ctx->pc = 0x562DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562DACu;
        // 0x562db0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562DB4u;
    // 0x562db4: 0x0  nop
    ctx->pc = 0x562db4u;
    // NOP
}
