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

// Function: sub_001A8EB8
// Address: 0x1a8eb8 - 0x1a99a8
void sub_001A8EB8_0x1a8eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8EB8_0x1a8eb8");
#endif

    switch (ctx->pc) {
        case 0x1a8f0cu: goto label_1a8f0c;
        case 0x1a8f48u: goto label_1a8f48;
        case 0x1a8f54u: goto label_1a8f54;
        case 0x1a8f60u: goto label_1a8f60;
        case 0x1a8f6cu: goto label_1a8f6c;
        case 0x1a9068u: goto label_1a9068;
        case 0x1a9174u: goto label_1a9174;
        case 0x1a986cu: goto label_1a986c;
        case 0x1a996cu: goto label_1a996c;
        default: break;
    }

    ctx->pc = 0x1a8eb8u;

    // 0x1a8eb8: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x1a8eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x1a8ebc: 0xafa501d8  sw          $a1, 0x1D8($sp)
    ctx->pc = 0x1a8ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 5));
    // 0x1a8ec0: 0x7fbe0210  sq          $fp, 0x210($sp)
    ctx->pc = 0x1a8ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 30));
    // 0x1a8ec4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a8ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a8ec8: 0xafa401d4  sw          $a0, 0x1D4($sp)
    ctx->pc = 0x1a8ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 4));
    // 0x1a8ecc: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x1a8eccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ed0: 0xafa601dc  sw          $a2, 0x1DC($sp)
    ctx->pc = 0x1a8ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 6));
    // 0x1a8ed4: 0x24a5ac08  addiu       $a1, $a1, -0x53F8
    ctx->pc = 0x1a8ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945800));
    // 0x1a8ed8: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x1a8ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x1a8edc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ee0: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x1a8ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x1a8ee4: 0x27a601d0  addiu       $a2, $sp, 0x1D0
    ctx->pc = 0x1a8ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1a8ee8: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x1a8ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x1a8eec: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x1a8eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x1a8ef0: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x1a8ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x1a8ef4: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x1a8ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x1a8ef8: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x1a8ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x1a8efc: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x1a8efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x1a8f00: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x1a8f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x1a8f04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8F04u;
    SET_GPR_U32(ctx, 31, 0x1A8F0Cu);
    ctx->pc = 0x1A8F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F04u;
    // 0x1a8f08: 0xafa701e0  sw          $a3, 0x1E0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8F04u, 0x1A8F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F0Cu;
label_1a8f0c:
    // 0x1a8f0c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1a8f0cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8f10: 0x15400298  bnez        $t2, . + 4 + (0x298 << 2)
    ctx->pc = 0x1A8F10u;
    {
        const bool branch_taken_0x1a8f10 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8F10u;
        // 0x1a8f14: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8f10) {
            ctx->pc = 0x1A9974u;
            goto label_1a9974;
        }
    }
    ctx->pc = 0x1A8F18u;
    // 0x1a8f18: 0x8fa301d0  lw          $v1, 0x1D0($sp)
    ctx->pc = 0x1a8f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1a8f1c: 0x2462ffce  addiu       $v0, $v1, -0x32
    ctx->pc = 0x1a8f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x1a8f20: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1a8f20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1a8f24: 0x14400294  bnez        $v0, . + 4 + (0x294 << 2)
    ctx->pc = 0x1A8F24u;
    {
        const bool branch_taken_0x1a8f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8F24u;
        // 0x1a8f28: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8f24) {
            ctx->pc = 0x1A9978u;
            goto label_1a9978;
        }
    }
    ctx->pc = 0x1A8F2Cu;
    // 0x1a8f2c: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x1a8f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1a8f30: 0x10620290  beq         $v1, $v0, . + 4 + (0x290 << 2)
    ctx->pc = 0x1A8F30u;
    {
        const bool branch_taken_0x1a8f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8F30u;
        // 0x1a8f34: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8f30) {
            ctx->pc = 0x1A9974u;
            goto label_1a9974;
        }
    }
    ctx->pc = 0x1A8F38u;
    // 0x1a8f38: 0x1062028f  beq         $v1, $v0, . + 4 + (0x28F << 2)
    ctx->pc = 0x1A8F38u;
    {
        const bool branch_taken_0x1a8f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8F38u;
        // 0x1a8f3c: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8f38) {
            ctx->pc = 0x1A9978u;
            goto label_1a9978;
        }
    }
    ctx->pc = 0x1A8F40u;
    // 0x1a8f40: 0xc194732  jal         func_651CC8
    ctx->pc = 0x1A8F40u;
    SET_GPR_U32(ctx, 31, 0x1A8F48u);
    ctx->pc = 0x1A8F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F40u;
    // 0x1a8f44: 0x8fa401d8  lw          $a0, 0x1D8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651CC8u, 0x1A8F40u, 0x1A8F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F48u;
label_1a8f48:
    // 0x1a8f48: 0x8fa401d8  lw          $a0, 0x1D8($sp)
    ctx->pc = 0x1a8f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x1a8f4c: 0xc19474c  jal         func_651D30
    ctx->pc = 0x1A8F4Cu;
    SET_GPR_U32(ctx, 31, 0x1A8F54u);
    ctx->pc = 0x1A8F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F4Cu;
    // 0x1a8f50: 0xafa201e4  sw          $v0, 0x1E4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651D30u, 0x1A8F4Cu, 0x1A8F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F54u;
label_1a8f54:
    // 0x1a8f54: 0x8fa401dc  lw          $a0, 0x1DC($sp)
    ctx->pc = 0x1a8f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1a8f58: 0xc194732  jal         func_651CC8
    ctx->pc = 0x1A8F58u;
    SET_GPR_U32(ctx, 31, 0x1A8F60u);
    ctx->pc = 0x1A8F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F58u;
    // 0x1a8f5c: 0xafa201ec  sw          $v0, 0x1EC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651CC8u, 0x1A8F58u, 0x1A8F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F60u;
label_1a8f60:
    // 0x1a8f60: 0x8fa401dc  lw          $a0, 0x1DC($sp)
    ctx->pc = 0x1a8f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1a8f64: 0xc19474c  jal         func_651D30
    ctx->pc = 0x1A8F64u;
    SET_GPR_U32(ctx, 31, 0x1A8F6Cu);
    ctx->pc = 0x1A8F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8F64u;
    // 0x1a8f68: 0xafa201e8  sw          $v0, 0x1E8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651D30u, 0x1A8F64u, 0x1A8F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8F6Cu;
label_1a8f6c:
    // 0x1a8f6c: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1a8f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1a8f70: 0xafa201f0  sw          $v0, 0x1F0($sp)
    ctx->pc = 0x1a8f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 2));
    // 0x1a8f74: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x1a8f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x1a8f78: 0x27a200ec  addiu       $v0, $sp, 0xEC
    ctx->pc = 0x1a8f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1a8f7c: 0x27a40124  addiu       $a0, $sp, 0x124
    ctx->pc = 0x1a8f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1a8f80: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a8f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a8f84: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x1a8f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
    // 0x1a8f88: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1a8f88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1a8f8c: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x1a8f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1a8f90: 0x27a800f8  addiu       $t0, $sp, 0xF8
    ctx->pc = 0x1a8f90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1a8f94: 0x27a900fc  addiu       $t1, $sp, 0xFC
    ctx->pc = 0x1a8f94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1a8f98: 0x27aa0100  addiu       $t2, $sp, 0x100
    ctx->pc = 0x1a8f98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1a8f9c: 0x27ab0104  addiu       $t3, $sp, 0x104
    ctx->pc = 0x1a8f9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1a8fa0: 0x27a40128  addiu       $a0, $sp, 0x128
    ctx->pc = 0x1a8fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1a8fa4: 0x8fa201d8  lw          $v0, 0x1D8($sp)
    ctx->pc = 0x1a8fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x1a8fa8: 0x27a300e8  addiu       $v1, $sp, 0xE8
    ctx->pc = 0x1a8fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1a8fac: 0x27ac0108  addiu       $t4, $sp, 0x108
    ctx->pc = 0x1a8facu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1a8fb0: 0x27ad010c  addiu       $t5, $sp, 0x10C
    ctx->pc = 0x1a8fb0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1a8fb4: 0x27ae0110  addiu       $t6, $sp, 0x110
    ctx->pc = 0x1a8fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1a8fb8: 0x27af0114  addiu       $t7, $sp, 0x114
    ctx->pc = 0x1a8fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1a8fbc: 0x27b00118  addiu       $s0, $sp, 0x118
    ctx->pc = 0x1a8fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1a8fc0: 0x27b1011c  addiu       $s1, $sp, 0x11C
    ctx->pc = 0x1a8fc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x1a8fc4: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x1a8fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x1a8fc8: 0x27b5012c  addiu       $s5, $sp, 0x12C
    ctx->pc = 0x1a8fc8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1a8fcc: 0x27b60130  addiu       $s6, $sp, 0x130
    ctx->pc = 0x1a8fccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1a8fd0: 0x27b70134  addiu       $s7, $sp, 0x134
    ctx->pc = 0x1a8fd0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1a8fd4: 0x27b80138  addiu       $t8, $sp, 0x138
    ctx->pc = 0x1a8fd4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1a8fd8: 0x27b9013c  addiu       $t9, $sp, 0x13C
    ctx->pc = 0x1a8fd8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x1a8fdc: 0x27b40140  addiu       $s4, $sp, 0x140
    ctx->pc = 0x1a8fdcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1a8fe0: 0x27b30144  addiu       $s3, $sp, 0x144
    ctx->pc = 0x1a8fe0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x1a8fe4: 0x27b20148  addiu       $s2, $sp, 0x148
    ctx->pc = 0x1a8fe4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1a8fe8: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1a8fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1a8fec: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1a8fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1a8ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ff4: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1a8ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1a8ff8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a8ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a8ffc: 0x24a5b9d0  addiu       $a1, $a1, -0x4630
    ctx->pc = 0x1a8ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949328));
    // 0x1a9000: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1a9000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1a9004: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1a9004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a9008: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1a9008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x1a900c: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x1a900cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1a9010: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1a9010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x1a9014: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x1a9014u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a9018: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1a9018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1a901c: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x1a901cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1a9020: 0x27a900dc  addiu       $t1, $sp, 0xDC
    ctx->pc = 0x1a9020u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1a9024: 0x27ab00e4  addiu       $t3, $sp, 0xE4
    ctx->pc = 0x1a9024u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1a9028: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1a9028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1a902c: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1a902cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1a9030: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1a9030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1a9034: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x1a9034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x1a9038: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x1a9038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x1a903c: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x1a903cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x1a9040: 0xafb50088  sw          $s5, 0x88($sp)
    ctx->pc = 0x1a9040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 21));
    // 0x1a9044: 0xafb60090  sw          $s6, 0x90($sp)
    ctx->pc = 0x1a9044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 22));
    // 0x1a9048: 0xafb70098  sw          $s7, 0x98($sp)
    ctx->pc = 0x1a9048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 23));
    // 0x1a904c: 0xafb800a0  sw          $t8, 0xA0($sp)
    ctx->pc = 0x1a904cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 24));
    // 0x1a9050: 0xafb900a8  sw          $t9, 0xA8($sp)
    ctx->pc = 0x1a9050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 25));
    // 0x1a9054: 0xafb400b0  sw          $s4, 0xB0($sp)
    ctx->pc = 0x1a9054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 20));
    // 0x1a9058: 0xafb300b8  sw          $s3, 0xB8($sp)
    ctx->pc = 0x1a9058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 19));
    // 0x1a905c: 0xafb200c0  sw          $s2, 0xC0($sp)
    ctx->pc = 0x1a905cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 18));
    // 0x1a9060: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A9060u;
    SET_GPR_U32(ctx, 31, 0x1A9068u);
    ctx->pc = 0x1A9064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9060u;
    // 0x1a9064: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A9060u, 0x1A9068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9068u;
label_1a9068:
    // 0x1a9068: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1a9068u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a906c: 0x15400241  bnez        $t2, . + 4 + (0x241 << 2)
    ctx->pc = 0x1A906Cu;
    {
        const bool branch_taken_0x1a906c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A906Cu;
        // 0x1a9070: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a906c) {
            ctx->pc = 0x1A9974u;
            goto label_1a9974;
        }
    }
    ctx->pc = 0x1A9074u;
    // 0x1a9074: 0x27a401a0  addiu       $a0, $sp, 0x1A0
    ctx->pc = 0x1a9074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1a9078: 0x27a30150  addiu       $v1, $sp, 0x150
    ctx->pc = 0x1a9078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1a907c: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x1a907cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x1a9080: 0x27a20168  addiu       $v0, $sp, 0x168
    ctx->pc = 0x1a9080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x1a9084: 0x27a401a4  addiu       $a0, $sp, 0x1A4
    ctx->pc = 0x1a9084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x1a9088: 0xafa301f4  sw          $v1, 0x1F4($sp)
    ctx->pc = 0x1a9088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 3));
    // 0x1a908c: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x1a908cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
    // 0x1a9090: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x1a9090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1a9094: 0x27a401a8  addiu       $a0, $sp, 0x1A8
    ctx->pc = 0x1a9094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x1a9098: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1a9098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1a909c: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x1a909cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x1a90a0: 0x27a70174  addiu       $a3, $sp, 0x174
    ctx->pc = 0x1a90a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x1a90a4: 0x27a401c0  addiu       $a0, $sp, 0x1C0
    ctx->pc = 0x1a90a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1a90a8: 0x27a80178  addiu       $t0, $sp, 0x178
    ctx->pc = 0x1a90a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1a90ac: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x1a90acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x1a90b0: 0x27a9017c  addiu       $t1, $sp, 0x17C
    ctx->pc = 0x1a90b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x1a90b4: 0x27a401c4  addiu       $a0, $sp, 0x1C4
    ctx->pc = 0x1a90b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    // 0x1a90b8: 0x27aa0180  addiu       $t2, $sp, 0x180
    ctx->pc = 0x1a90b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1a90bc: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x1a90bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x1a90c0: 0x27ab0184  addiu       $t3, $sp, 0x184
    ctx->pc = 0x1a90c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x1a90c4: 0x27a401c8  addiu       $a0, $sp, 0x1C8
    ctx->pc = 0x1a90c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
    // 0x1a90c8: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1a90c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1a90cc: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1a90ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1a90d0: 0x27a3016c  addiu       $v1, $sp, 0x16C
    ctx->pc = 0x1a90d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x1a90d4: 0x27ac0188  addiu       $t4, $sp, 0x188
    ctx->pc = 0x1a90d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x1a90d8: 0x27ad018c  addiu       $t5, $sp, 0x18C
    ctx->pc = 0x1a90d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x1a90dc: 0x27ae0190  addiu       $t6, $sp, 0x190
    ctx->pc = 0x1a90dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1a90e0: 0x27af0194  addiu       $t7, $sp, 0x194
    ctx->pc = 0x1a90e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x1a90e4: 0x27b00198  addiu       $s0, $sp, 0x198
    ctx->pc = 0x1a90e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x1a90e8: 0x27b1019c  addiu       $s1, $sp, 0x19C
    ctx->pc = 0x1a90e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    // 0x1a90ec: 0x27b501ac  addiu       $s5, $sp, 0x1AC
    ctx->pc = 0x1a90ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 428));
    // 0x1a90f0: 0x27b601b0  addiu       $s6, $sp, 0x1B0
    ctx->pc = 0x1a90f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1a90f4: 0x27b701b4  addiu       $s7, $sp, 0x1B4
    ctx->pc = 0x1a90f4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x1a90f8: 0x27b801b8  addiu       $t8, $sp, 0x1B8
    ctx->pc = 0x1a90f8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x1a90fc: 0x27b901bc  addiu       $t9, $sp, 0x1BC
    ctx->pc = 0x1a90fcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    // 0x1a9100: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x1a9100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x1a9104: 0x8fa601f4  lw          $a2, 0x1F4($sp)
    ctx->pc = 0x1a9104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1a9108: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a9108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a910c: 0x24a5b9d0  addiu       $a1, $a1, -0x4630
    ctx->pc = 0x1a910cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949328));
    // 0x1a9110: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1a9110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1a9114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9118: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1a9118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1a911c: 0x27a70154  addiu       $a3, $sp, 0x154
    ctx->pc = 0x1a911cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x1a9120: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1a9120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1a9124: 0x27a80158  addiu       $t0, $sp, 0x158
    ctx->pc = 0x1a9124u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1a9128: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1a9128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x1a912c: 0x27a9015c  addiu       $t1, $sp, 0x15C
    ctx->pc = 0x1a912cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1a9130: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1a9130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x1a9134: 0x27aa0160  addiu       $t2, $sp, 0x160
    ctx->pc = 0x1a9134u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1a9138: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1a9138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1a913c: 0x27ab0164  addiu       $t3, $sp, 0x164
    ctx->pc = 0x1a913cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x1a9140: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1a9140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1a9144: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1a9144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1a9148: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1a9148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1a914c: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x1a914cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x1a9150: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x1a9150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x1a9154: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x1a9154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x1a9158: 0xafb50088  sw          $s5, 0x88($sp)
    ctx->pc = 0x1a9158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 21));
    // 0x1a915c: 0xafb60090  sw          $s6, 0x90($sp)
    ctx->pc = 0x1a915cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 22));
    // 0x1a9160: 0xafb70098  sw          $s7, 0x98($sp)
    ctx->pc = 0x1a9160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 23));
    // 0x1a9164: 0xafb800a0  sw          $t8, 0xA0($sp)
    ctx->pc = 0x1a9164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 24));
    // 0x1a9168: 0xafb900a8  sw          $t9, 0xA8($sp)
    ctx->pc = 0x1a9168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 25));
    // 0x1a916c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A916Cu;
    SET_GPR_U32(ctx, 31, 0x1A9174u);
    ctx->pc = 0x1A9170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A916Cu;
    // 0x1a9170: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A916Cu, 0x1A9174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9174u;
label_1a9174:
    // 0x1a9174: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1a9174u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9178: 0x154001fd  bnez        $t2, . + 4 + (0x1FD << 2)
    ctx->pc = 0x1A9178u;
    {
        const bool branch_taken_0x1a9178 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9178u;
        // 0x1a917c: 0x8fa601f4  lw          $a2, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9178) {
            ctx->pc = 0x1A9970u;
            goto label_1a9970;
        }
    }
    ctx->pc = 0x1A9180u;
    // 0x1a9180: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1a9180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a9184: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x1a9184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1a9188: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x1a9188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1a918c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a918cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9190: 0x8fa50160  lw          $a1, 0x160($sp)
    ctx->pc = 0x1a9190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1a9194: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1a9194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1a9198: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x1a9198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1a919c: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x1a919cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1a91a0: 0xbe2821  addu        $a1, $a1, $fp
    ctx->pc = 0x1a91a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    // 0x1a91a4: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1a91a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1a91a8: 0xafa400e4  sw          $a0, 0xE4($sp)
    ctx->pc = 0x1a91a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 4));
    // 0x1a91ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a91acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a91b0: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1a91b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1a91b4: 0xafa30164  sw          $v1, 0x164($sp)
    ctx->pc = 0x1a91b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 3));
    // 0x1a91b8: 0x8fa301e4  lw          $v1, 0x1E4($sp)
    ctx->pc = 0x1a91b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1a91bc: 0x1464000f  bne         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A91BCu;
    {
        const bool branch_taken_0x1a91bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A91C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91BCu;
        // 0x1a91c0: 0xafa50160  sw          $a1, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a91bc) {
            ctx->pc = 0x1A91FCu;
            goto label_1a91fc;
        }
    }
    ctx->pc = 0x1A91C4u;
    // 0x1a91c4: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1a91c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a91c8: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x1a91c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1a91cc: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x1a91ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1a91d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a91d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a91d4: 0x8fa50190  lw          $a1, 0x190($sp)
    ctx->pc = 0x1a91d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1a91d8: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x1a91d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x1a91dc: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x1a91dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1a91e0: 0x8fa30194  lw          $v1, 0x194($sp)
    ctx->pc = 0x1a91e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x1a91e4: 0xbe2821  addu        $a1, $a1, $fp
    ctx->pc = 0x1a91e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    // 0x1a91e8: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1a91e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1a91ec: 0xafa40114  sw          $a0, 0x114($sp)
    ctx->pc = 0x1a91ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 4));
    // 0x1a91f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a91f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a91f4: 0xafa50190  sw          $a1, 0x190($sp)
    ctx->pc = 0x1a91f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 5));
    // 0x1a91f8: 0xafa30194  sw          $v1, 0x194($sp)
    ctx->pc = 0x1a91f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 3));
label_1a91fc:
    // 0x1a91fc: 0x8fa301ec  lw          $v1, 0x1EC($sp)
    ctx->pc = 0x1a91fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1a9200: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x1a9200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1a9204: 0x14640010  bne         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A9204u;
    {
        const bool branch_taken_0x1a9204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A9208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9204u;
        // 0x1a9208: 0x8fa301d4  lw          $v1, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9204) {
            ctx->pc = 0x1A9248u;
            goto label_1a9248;
        }
    }
    ctx->pc = 0x1A920Cu;
    // 0x1a920c: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x1a920cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x1a9210: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x1a9210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1a9214: 0x8fa40138  lw          $a0, 0x138($sp)
    ctx->pc = 0x1a9214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x1a9218: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a921c: 0x8fa501b4  lw          $a1, 0x1B4($sp)
    ctx->pc = 0x1a921cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x1a9220: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x1a9220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
    // 0x1a9224: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x1a9224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1a9228: 0x8fa301b8  lw          $v1, 0x1B8($sp)
    ctx->pc = 0x1a9228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x1a922c: 0xbe2821  addu        $a1, $a1, $fp
    ctx->pc = 0x1a922cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    // 0x1a9230: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1a9230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1a9234: 0xafa40138  sw          $a0, 0x138($sp)
    ctx->pc = 0x1a9234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 4));
    // 0x1a9238: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a9238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a923c: 0xafa501b4  sw          $a1, 0x1B4($sp)
    ctx->pc = 0x1a923cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 5));
    // 0x1a9240: 0xafa301b8  sw          $v1, 0x1B8($sp)
    ctx->pc = 0x1a9240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 3));
    // 0x1a9244: 0x8fa301d4  lw          $v1, 0x1D4($sp)
    ctx->pc = 0x1a9244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
label_1a9248:
    // 0x1a9248: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a9248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a924c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A924Cu;
    {
        const bool branch_taken_0x1a924c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A924Cu;
        // 0x1a9250: 0x8fa401d4  lw          $a0, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a924c) {
            ctx->pc = 0x1A9270u;
            goto label_1a9270;
        }
    }
    ctx->pc = 0x1A9254u;
    // 0x1a9254: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1a9254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1a9258: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x1a9258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1a925c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a925cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9260: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a9260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a9264: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1a9264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x1a9268: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A9268u;
    {
        const bool branch_taken_0x1a9268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9268u;
        // 0x1a926c: 0xafa30178  sw          $v1, 0x178($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9268) {
            ctx->pc = 0x1A92ACu;
            goto label_1a92ac;
        }
    }
    ctx->pc = 0x1A9270u;
label_1a9270:
    // 0x1a9270: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a9270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a9274: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A9274u;
    {
        const bool branch_taken_0x1a9274 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9274u;
        // 0x1a9278: 0x8fa200f0  lw          $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9274) {
            ctx->pc = 0x1A9298u;
            goto label_1a9298;
        }
    }
    ctx->pc = 0x1A927Cu;
    // 0x1a927c: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x1a927cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1a9280: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x1a9280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x1a9284: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a9284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9288: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a9288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a928c: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x1a928cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x1a9290: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A9290u;
    {
        const bool branch_taken_0x1a9290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9290u;
        // 0x1a9294: 0xafa30174  sw          $v1, 0x174($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9290) {
            ctx->pc = 0x1A92ACu;
            goto label_1a92ac;
        }
    }
    ctx->pc = 0x1A9298u;
label_1a9298:
    // 0x1a9298: 0x8fa3017c  lw          $v1, 0x17C($sp)
    ctx->pc = 0x1a9298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x1a929c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a929cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a92a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a92a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a92a4: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1a92a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x1a92a8: 0xafa3017c  sw          $v1, 0x17C($sp)
    ctx->pc = 0x1a92a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 3));
label_1a92ac:
    // 0x1a92ac: 0x154001b1  bnez        $t2, . + 4 + (0x1B1 << 2)
    ctx->pc = 0x1A92ACu;
    {
        const bool branch_taken_0x1a92ac = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A92B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92ACu;
        // 0x1a92b0: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92ac) {
            ctx->pc = 0x1A9974u;
            goto label_1a9974;
        }
    }
    ctx->pc = 0x1A92B4u;
    // 0x1a92b4: 0x8fa301d4  lw          $v1, 0x1D4($sp)
    ctx->pc = 0x1a92b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1a92b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a92b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a92bc: 0x14620086  bne         $v1, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x1A92BCu;
    {
        const bool branch_taken_0x1a92bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A92C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92BCu;
        // 0x1a92c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92bc) {
            ctx->pc = 0x1A94D8u;
            goto label_1a94d8;
        }
    }
    ctx->pc = 0x1A92C4u;
    // 0x1a92c4: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x1a92c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1a92c8: 0x8fa401e4  lw          $a0, 0x1E4($sp)
    ctx->pc = 0x1a92c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1a92cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a92ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a92d0: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x1a92d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
    // 0x1a92d4: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x1a92d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x1a92d8: 0x8fa201e8  lw          $v0, 0x1E8($sp)
    ctx->pc = 0x1a92d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1a92dc: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A92DCu;
    {
        const bool branch_taken_0x1a92dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A92E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92DCu;
        // 0x1a92e0: 0x8fa20120  lw          $v0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92dc) {
            ctx->pc = 0x1A92F4u;
            goto label_1a92f4;
        }
    }
    ctx->pc = 0x1A92E4u;
    // 0x1a92e4: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x1a92e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1a92e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a92e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a92ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A92ECu;
    {
        const bool branch_taken_0x1a92ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A92F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92ECu;
        // 0x1a92f0: 0xafa20108  sw          $v0, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92ec) {
            ctx->pc = 0x1A92FCu;
            goto label_1a92fc;
        }
    }
    ctx->pc = 0x1A92F4u;
label_1a92f4:
    // 0x1a92f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a92f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a92f8: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1a92f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
label_1a92fc:
    // 0x1a92fc: 0x8fa301ec  lw          $v1, 0x1EC($sp)
    ctx->pc = 0x1a92fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1a9300: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x1a9300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1a9304: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9304u;
    {
        const bool branch_taken_0x1a9304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A9308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9304u;
        // 0x1a9308: 0x8fa300d0  lw          $v1, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9304) {
            ctx->pc = 0x1A931Cu;
            goto label_1a931c;
        }
    }
    ctx->pc = 0x1A930Cu;
    // 0x1a930c: 0x8fa2012c  lw          $v0, 0x12C($sp)
    ctx->pc = 0x1a930cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1a9310: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a9310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9314: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x1a9314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x1a9318: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1a9318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_1a931c:
    // 0x1a931c: 0x8fa200d4  lw          $v0, 0xD4($sp)
    ctx->pc = 0x1a931cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1a9320: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x1a9320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1a9324: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a9324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a9328: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a9328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a932c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A932Cu;
    {
        const bool branch_taken_0x1a932c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A932Cu;
        // 0x1a9330: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a932c) {
            ctx->pc = 0x1A9354u;
            goto label_1a9354;
        }
    }
    ctx->pc = 0x1A9334u;
    // 0x1a9334: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A9334u;
    {
        const bool branch_taken_0x1a9334 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9334) {
            ctx->pc = 0x1A9338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9334u;
            // 0x1a9338: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A933Cu;
            goto label_1a933c;
        }
    }
    ctx->pc = 0x1A933Cu;
label_1a933c:
    // 0x1a933c: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a933cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a9340: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a9340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a9344: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a9344u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a9348: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a9348u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a934c: 0x1012  mflo        $v0
    ctx->pc = 0x1a934cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a9350: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1a9350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
label_1a9354:
    // 0x1a9354: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x1a9354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a9358: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x1a9358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1a935c: 0x8fa50108  lw          $a1, 0x108($sp)
    ctx->pc = 0x1a935cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1a9360: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a9360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a9364: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a9364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a9368: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9368u;
    {
        const bool branch_taken_0x1a9368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9368u;
        // 0x1a936c: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9368) {
            ctx->pc = 0x1A9390u;
            goto label_1a9390;
        }
    }
    ctx->pc = 0x1A9370u;
    // 0x1a9370: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A9370u;
    {
        const bool branch_taken_0x1a9370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9370) {
            ctx->pc = 0x1A9374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9370u;
            // 0x1a9374: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9378u;
            goto label_1a9378;
        }
    }
    ctx->pc = 0x1A9378u;
label_1a9378:
    // 0x1a9378: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a9378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a937c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a937cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a9380: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a9380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a9384: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a9384u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a9388: 0x1012  mflo        $v0
    ctx->pc = 0x1a9388u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a938c: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x1a938cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
label_1a9390:
    // 0x1a9390: 0x8fa30124  lw          $v1, 0x124($sp)
    ctx->pc = 0x1a9390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1a9394: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x1a9394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1a9398: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x1a9398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1a939c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a939cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a93a0: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a93a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a93a4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A93A4u;
    {
        const bool branch_taken_0x1a93a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A93A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93A4u;
        // 0x1a93a8: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a93a4) {
            ctx->pc = 0x1A93CCu;
            goto label_1a93cc;
        }
    }
    ctx->pc = 0x1A93ACu;
    // 0x1a93ac: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A93ACu;
    {
        const bool branch_taken_0x1a93ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a93ac) {
            ctx->pc = 0x1A93B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A93ACu;
            // 0x1a93b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A93B4u;
            goto label_1a93b4;
        }
    }
    ctx->pc = 0x1A93B4u;
label_1a93b4:
    // 0x1a93b4: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a93b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a93b8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a93b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a93bc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a93bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a93c0: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a93c0u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a93c4: 0x1012  mflo        $v0
    ctx->pc = 0x1a93c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a93c8: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1a93c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
label_1a93cc:
    // 0x1a93cc: 0x8fa20158  lw          $v0, 0x158($sp)
    ctx->pc = 0x1a93ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1a93d0: 0x8fa301e8  lw          $v1, 0x1E8($sp)
    ctx->pc = 0x1a93d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1a93d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a93d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a93d8: 0xafa001bc  sw          $zero, 0x1BC($sp)
    ctx->pc = 0x1a93d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 0));
    // 0x1a93dc: 0xafa20158  sw          $v0, 0x158($sp)
    ctx->pc = 0x1a93dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
    // 0x1a93e0: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x1a93e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1a93e4: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A93E4u;
    {
        const bool branch_taken_0x1a93e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A93E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93E4u;
        // 0x1a93e8: 0x8fa201a0  lw          $v0, 0x1A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a93e4) {
            ctx->pc = 0x1A93FCu;
            goto label_1a93fc;
        }
    }
    ctx->pc = 0x1A93ECu;
    // 0x1a93ec: 0x8fa20188  lw          $v0, 0x188($sp)
    ctx->pc = 0x1a93ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x1a93f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a93f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a93f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A93F4u;
    {
        const bool branch_taken_0x1a93f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93F4u;
        // 0x1a93f8: 0xafa20188  sw          $v0, 0x188($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a93f4) {
            ctx->pc = 0x1A9404u;
            goto label_1a9404;
        }
    }
    ctx->pc = 0x1A93FCu;
label_1a93fc:
    // 0x1a93fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a93fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9400: 0xafa201a0  sw          $v0, 0x1A0($sp)
    ctx->pc = 0x1a9400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
label_1a9404:
    // 0x1a9404: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x1a9404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1a9408: 0x8fa201f0  lw          $v0, 0x1F0($sp)
    ctx->pc = 0x1a9408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1a940c: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A940Cu;
    {
        const bool branch_taken_0x1a940c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A940Cu;
        // 0x1a9410: 0x8fa30150  lw          $v1, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a940c) {
            ctx->pc = 0x1A9424u;
            goto label_1a9424;
        }
    }
    ctx->pc = 0x1A9414u;
    // 0x1a9414: 0x8fa201ac  lw          $v0, 0x1AC($sp)
    ctx->pc = 0x1a9414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x1a9418: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a9418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a941c: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x1a941cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
    // 0x1a9420: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x1a9420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_1a9424:
    // 0x1a9424: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x1a9424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1a9428: 0x8fa50158  lw          $a1, 0x158($sp)
    ctx->pc = 0x1a9428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1a942c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a942cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a9430: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a9430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a9434: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9434u;
    {
        const bool branch_taken_0x1a9434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9434u;
        // 0x1a9438: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9434) {
            ctx->pc = 0x1A945Cu;
            goto label_1a945c;
        }
    }
    ctx->pc = 0x1A943Cu;
    // 0x1a943c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A943Cu;
    {
        const bool branch_taken_0x1a943c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a943c) {
            ctx->pc = 0x1A9440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A943Cu;
            // 0x1a9440: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9444u;
            goto label_1a9444;
        }
    }
    ctx->pc = 0x1A9444u;
label_1a9444:
    // 0x1a9444: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a9444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a9448: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a9448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a944c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a944cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a9450: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a9450u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a9454: 0x1012  mflo        $v0
    ctx->pc = 0x1a9454u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a9458: 0xafa2015c  sw          $v0, 0x15C($sp)
    ctx->pc = 0x1a9458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
label_1a945c:
    // 0x1a945c: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x1a945cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1a9460: 0x8fa20184  lw          $v0, 0x184($sp)
    ctx->pc = 0x1a9460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x1a9464: 0x8fa50188  lw          $a1, 0x188($sp)
    ctx->pc = 0x1a9464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x1a9468: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a9468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a946c: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a946cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a9470: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9470u;
    {
        const bool branch_taken_0x1a9470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9470u;
        // 0x1a9474: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9470) {
            ctx->pc = 0x1A9498u;
            goto label_1a9498;
        }
    }
    ctx->pc = 0x1A9478u;
    // 0x1a9478: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A9478u;
    {
        const bool branch_taken_0x1a9478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9478) {
            ctx->pc = 0x1A947Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9478u;
            // 0x1a947c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9480u;
            goto label_1a9480;
        }
    }
    ctx->pc = 0x1A9480u;
label_1a9480:
    // 0x1a9480: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a9480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a9484: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a9484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a9488: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a9488u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a948c: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a948cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a9490: 0x1012  mflo        $v0
    ctx->pc = 0x1a9490u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a9494: 0xafa2018c  sw          $v0, 0x18C($sp)
    ctx->pc = 0x1a9494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
label_1a9498:
    // 0x1a9498: 0x8fa301a4  lw          $v1, 0x1A4($sp)
    ctx->pc = 0x1a9498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x1a949c: 0x8fa201a8  lw          $v0, 0x1A8($sp)
    ctx->pc = 0x1a949cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x1a94a0: 0x8fa501ac  lw          $a1, 0x1AC($sp)
    ctx->pc = 0x1a94a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x1a94a4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a94a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a94a8: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a94a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a94ac: 0x108000ae  beqz        $a0, . + 4 + (0xAE << 2)
    ctx->pc = 0x1A94ACu;
    {
        const bool branch_taken_0x1a94ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A94B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94ACu;
        // 0x1a94b0: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a94ac) {
            ctx->pc = 0x1A9768u;
            goto label_1a9768;
        }
    }
    ctx->pc = 0x1A94B4u;
    // 0x1a94b4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A94B4u;
    {
        const bool branch_taken_0x1a94b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a94b4) {
            ctx->pc = 0x1A94B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A94B4u;
            // 0x1a94b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A94BCu;
            goto label_1a94bc;
        }
    }
    ctx->pc = 0x1A94BCu;
label_1a94bc:
    // 0x1a94bc: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a94bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a94c0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a94c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a94c4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a94c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a94c8: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a94c8u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a94cc: 0x1012  mflo        $v0
    ctx->pc = 0x1a94ccu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a94d0: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x1A94D0u;
    {
        const bool branch_taken_0x1a94d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A94D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94D0u;
        // 0x1a94d4: 0xafa201b0  sw          $v0, 0x1B0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a94d0) {
            ctx->pc = 0x1A9768u;
            goto label_1a9768;
        }
    }
    ctx->pc = 0x1A94D8u;
label_1a94d8:
    // 0x1a94d8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A94D8u;
    {
        const bool branch_taken_0x1a94d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A94DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94D8u;
        // 0x1a94dc: 0x8fa701e0  lw          $a3, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a94d8) {
            ctx->pc = 0x1A94F4u;
            goto label_1a94f4;
        }
    }
    ctx->pc = 0x1A94E0u;
    // 0x1a94e0: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1a94e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a94e4: 0x8fa801e0  lw          $t0, 0x1E0($sp)
    ctx->pc = 0x1a94e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1a94e8: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1a94e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a94ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A94ECu;
    {
        const bool branch_taken_0x1a94ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A94F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94ECu;
        // 0x1a94f0: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a94ec) {
            ctx->pc = 0x1A94FCu;
            goto label_1a94fc;
        }
    }
    ctx->pc = 0x1A94F4u;
label_1a94f4:
    // 0x1a94f4: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x1a94f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a94f8: 0x27a900d0  addiu       $t1, $sp, 0xD0
    ctx->pc = 0x1a94f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_1a94fc:
    // 0x1a94fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a94fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a9500: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a9500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9504: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1a9504u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1a9508: 0x8fa201e8  lw          $v0, 0x1E8($sp)
    ctx->pc = 0x1a9508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1a950c: 0x8fa401e4  lw          $a0, 0x1E4($sp)
    ctx->pc = 0x1a950cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1a9510: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9510u;
    {
        const bool branch_taken_0x1a9510 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9510) {
            ctx->pc = 0x1A9514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9510u;
            // 0x1a9514: 0x8cc20048  lw          $v0, 0x48($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9528u;
            goto label_1a9528;
        }
    }
    ctx->pc = 0x1A9518u;
    // 0x1a9518: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x1a9518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x1a951c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a951cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9520: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9520u;
    {
        const bool branch_taken_0x1a9520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9520u;
        // 0x1a9524: 0xacc20030  sw          $v0, 0x30($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9520) {
            ctx->pc = 0x1A9530u;
            goto label_1a9530;
        }
    }
    ctx->pc = 0x1A9528u;
label_1a9528:
    // 0x1a9528: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a9528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a952c: 0xacc20048  sw          $v0, 0x48($a2)
    ctx->pc = 0x1a952cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 72), GPR_U32(ctx, 2));
label_1a9530:
    // 0x1a9530: 0x8fa301ec  lw          $v1, 0x1EC($sp)
    ctx->pc = 0x1a9530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1a9534: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x1a9534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1a9538: 0x54640005  bnel        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9538u;
    {
        const bool branch_taken_0x1a9538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a9538) {
            ctx->pc = 0x1A953Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9538u;
            // 0x1a953c: 0x8cc2006c  lw          $v0, 0x6C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9550u;
            goto label_1a9550;
        }
    }
    ctx->pc = 0x1A9540u;
    // 0x1a9540: 0x8cc20054  lw          $v0, 0x54($a2)
    ctx->pc = 0x1a9540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 84)));
    // 0x1a9544: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a9544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9548: 0xacc20054  sw          $v0, 0x54($a2)
    ctx->pc = 0x1a9548u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 84), GPR_U32(ctx, 2));
    // 0x1a954c: 0x8cc2006c  lw          $v0, 0x6C($a2)
    ctx->pc = 0x1a954cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 108)));
label_1a9550:
    // 0x1a9550: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A9550u;
    {
        const bool branch_taken_0x1a9550 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x1A9554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9550u;
        // 0x1a9554: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9550) {
            ctx->pc = 0x1A955Cu;
            goto label_1a955c;
        }
    }
    ctx->pc = 0x1A9558u;
    // 0x1a9558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a955c:
    // 0x1a955c: 0xacc2006c  sw          $v0, 0x6C($a2)
    ctx->pc = 0x1a955cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 108), GPR_U32(ctx, 2));
    // 0x1a9560: 0x8cc3006c  lw          $v1, 0x6C($a2)
    ctx->pc = 0x1a9560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 108)));
    // 0x1a9564: 0x8cc20070  lw          $v0, 0x70($a2)
    ctx->pc = 0x1a9564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 112)));
    // 0x1a9568: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1a9568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a956c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A956Cu;
    {
        const bool branch_taken_0x1a956c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a956c) {
            ctx->pc = 0x1A9570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A956Cu;
            // 0x1a9570: 0xacc30070  sw          $v1, 0x70($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 112), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9574u;
            goto label_1a9574;
        }
    }
    ctx->pc = 0x1A9574u;
label_1a9574:
    // 0x1a9574: 0x8cc20074  lw          $v0, 0x74($a2)
    ctx->pc = 0x1a9574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 116)));
    // 0x1a9578: 0x1071823  subu        $v1, $t0, $a3
    ctx->pc = 0x1a9578u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1a957c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1a957cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a9580: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A9580u;
    {
        const bool branch_taken_0x1a9580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9580) {
            ctx->pc = 0x1A9584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9580u;
            // 0x1a9584: 0xacc30074  sw          $v1, 0x74($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 116), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9588u;
            goto label_1a9588;
        }
    }
    ctx->pc = 0x1A9588u;
label_1a9588:
    // 0x1a9588: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1a9588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a958c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a958cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a9590: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x1a9590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1a9594: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a9594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a9598: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a9598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a959c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A959Cu;
    {
        const bool branch_taken_0x1a959c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A95A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A959Cu;
        // 0x1a95a0: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a959c) {
            ctx->pc = 0x1A95C4u;
            goto label_1a95c4;
        }
    }
    ctx->pc = 0x1A95A4u;
    // 0x1a95a4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A95A4u;
    {
        const bool branch_taken_0x1a95a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a95a4) {
            ctx->pc = 0x1A95A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A95A4u;
            // 0x1a95a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A95ACu;
            goto label_1a95ac;
        }
    }
    ctx->pc = 0x1A95ACu;
label_1a95ac:
    // 0x1a95ac: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a95acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a95b0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a95b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a95b4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a95b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a95b8: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a95b8u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a95bc: 0x1012  mflo        $v0
    ctx->pc = 0x1a95bcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a95c0: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x1a95c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
label_1a95c4:
    // 0x1a95c4: 0x8cc30030  lw          $v1, 0x30($a2)
    ctx->pc = 0x1a95c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x1a95c8: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x1a95c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x1a95cc: 0x8cc50038  lw          $a1, 0x38($a2)
    ctx->pc = 0x1a95ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x1a95d0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a95d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a95d4: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a95d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a95d8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A95D8u;
    {
        const bool branch_taken_0x1a95d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A95DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A95D8u;
        // 0x1a95dc: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a95d8) {
            ctx->pc = 0x1A9600u;
            goto label_1a9600;
        }
    }
    ctx->pc = 0x1A95E0u;
    // 0x1a95e0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A95E0u;
    {
        const bool branch_taken_0x1a95e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a95e0) {
            ctx->pc = 0x1A95E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A95E0u;
            // 0x1a95e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A95E8u;
            goto label_1a95e8;
        }
    }
    ctx->pc = 0x1A95E8u;
label_1a95e8:
    // 0x1a95e8: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a95e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a95ec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a95ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a95f0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a95f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a95f4: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a95f4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a95f8: 0x1012  mflo        $v0
    ctx->pc = 0x1a95f8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a95fc: 0xacc2003c  sw          $v0, 0x3C($a2)
    ctx->pc = 0x1a95fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 60), GPR_U32(ctx, 2));
label_1a9600:
    // 0x1a9600: 0x8cc30054  lw          $v1, 0x54($a2)
    ctx->pc = 0x1a9600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 84)));
    // 0x1a9604: 0x8cc20058  lw          $v0, 0x58($a2)
    ctx->pc = 0x1a9604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 88)));
    // 0x1a9608: 0x8cc5005c  lw          $a1, 0x5C($a2)
    ctx->pc = 0x1a9608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x1a960c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a960cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a9610: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a9610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a9614: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9614u;
    {
        const bool branch_taken_0x1a9614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9614u;
        // 0x1a9618: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9614) {
            ctx->pc = 0x1A963Cu;
            goto label_1a963c;
        }
    }
    ctx->pc = 0x1A961Cu;
    // 0x1a961c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A961Cu;
    {
        const bool branch_taken_0x1a961c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a961c) {
            ctx->pc = 0x1A9620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A961Cu;
            // 0x1a9620: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9624u;
            goto label_1a9624;
        }
    }
    ctx->pc = 0x1A9624u;
label_1a9624:
    // 0x1a9624: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a9624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a9628: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a9628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a962c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a962cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a9630: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a9630u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a9634: 0x1012  mflo        $v0
    ctx->pc = 0x1a9634u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a9638: 0xacc20060  sw          $v0, 0x60($a2)
    ctx->pc = 0x1a9638u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 96), GPR_U32(ctx, 2));
label_1a963c:
    // 0x1a963c: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x1a963cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1a9640: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a9640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9644: 0xad220004  sw          $v0, 0x4($t1)
    ctx->pc = 0x1a9644u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 2));
    // 0x1a9648: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x1a9648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1a964c: 0x8fa301e8  lw          $v1, 0x1E8($sp)
    ctx->pc = 0x1a964cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1a9650: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9650u;
    {
        const bool branch_taken_0x1a9650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a9650) {
            ctx->pc = 0x1A9654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9650u;
            // 0x1a9654: 0x8d22004c  lw          $v0, 0x4C($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9668u;
            goto label_1a9668;
        }
    }
    ctx->pc = 0x1A9658u;
    // 0x1a9658: 0x8d220034  lw          $v0, 0x34($t1)
    ctx->pc = 0x1a9658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 52)));
    // 0x1a965c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a965cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9660: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9660u;
    {
        const bool branch_taken_0x1a9660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9660u;
        // 0x1a9664: 0xad220034  sw          $v0, 0x34($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9660) {
            ctx->pc = 0x1A9670u;
            goto label_1a9670;
        }
    }
    ctx->pc = 0x1A9668u;
label_1a9668:
    // 0x1a9668: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a9668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a966c: 0xad22004c  sw          $v0, 0x4C($t1)
    ctx->pc = 0x1a966cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 76), GPR_U32(ctx, 2));
label_1a9670:
    // 0x1a9670: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x1a9670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1a9674: 0x8fa201f0  lw          $v0, 0x1F0($sp)
    ctx->pc = 0x1a9674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1a9678: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9678u;
    {
        const bool branch_taken_0x1a9678 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9678) {
            ctx->pc = 0x1A967Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9678u;
            // 0x1a967c: 0x8d22006c  lw          $v0, 0x6C($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9690u;
            goto label_1a9690;
        }
    }
    ctx->pc = 0x1A9680u;
    // 0x1a9680: 0x8d220058  lw          $v0, 0x58($t1)
    ctx->pc = 0x1a9680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 88)));
    // 0x1a9684: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a9684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a9688: 0xad220058  sw          $v0, 0x58($t1)
    ctx->pc = 0x1a9688u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 88), GPR_U32(ctx, 2));
    // 0x1a968c: 0x8d22006c  lw          $v0, 0x6C($t1)
    ctx->pc = 0x1a968cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 108)));
label_1a9690:
    // 0x1a9690: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A9690u;
    {
        const bool branch_taken_0x1a9690 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1A9694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9690u;
        // 0x1a9694: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9690) {
            ctx->pc = 0x1A969Cu;
            goto label_1a969c;
        }
    }
    ctx->pc = 0x1A9698u;
    // 0x1a9698: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a9698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a969c:
    // 0x1a969c: 0xad22006c  sw          $v0, 0x6C($t1)
    ctx->pc = 0x1a969cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 108), GPR_U32(ctx, 2));
    // 0x1a96a0: 0x8d220074  lw          $v0, 0x74($t1)
    ctx->pc = 0x1a96a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 116)));
    // 0x1a96a4: 0xe81823  subu        $v1, $a3, $t0
    ctx->pc = 0x1a96a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1a96a8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1a96a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a96ac: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A96ACu;
    {
        const bool branch_taken_0x1a96ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a96ac) {
            ctx->pc = 0x1A96B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A96ACu;
            // 0x1a96b0: 0xad230078  sw          $v1, 0x78($t1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 9), 120), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A96B4u;
            goto label_1a96b4;
        }
    }
    ctx->pc = 0x1A96B4u;
label_1a96b4:
    // 0x1a96b4: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1a96b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1a96b8: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x1a96b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1a96bc: 0x8d250008  lw          $a1, 0x8($t1)
    ctx->pc = 0x1a96bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1a96c0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a96c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a96c4: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a96c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a96c8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A96C8u;
    {
        const bool branch_taken_0x1a96c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A96CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A96C8u;
        // 0x1a96cc: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a96c8) {
            ctx->pc = 0x1A96F0u;
            goto label_1a96f0;
        }
    }
    ctx->pc = 0x1A96D0u;
    // 0x1a96d0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A96D0u;
    {
        const bool branch_taken_0x1a96d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a96d0) {
            ctx->pc = 0x1A96D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A96D0u;
            // 0x1a96d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A96D8u;
            goto label_1a96d8;
        }
    }
    ctx->pc = 0x1A96D8u;
label_1a96d8:
    // 0x1a96d8: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a96d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a96dc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a96dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a96e0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a96e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a96e4: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a96e4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a96e8: 0x1012  mflo        $v0
    ctx->pc = 0x1a96e8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a96ec: 0xad22000c  sw          $v0, 0xC($t1)
    ctx->pc = 0x1a96ecu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 2));
label_1a96f0:
    // 0x1a96f0: 0x8d230030  lw          $v1, 0x30($t1)
    ctx->pc = 0x1a96f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x1a96f4: 0x8d220034  lw          $v0, 0x34($t1)
    ctx->pc = 0x1a96f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 52)));
    // 0x1a96f8: 0x8d250038  lw          $a1, 0x38($t1)
    ctx->pc = 0x1a96f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 56)));
    // 0x1a96fc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a96fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a9700: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a9700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a9704: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9704u;
    {
        const bool branch_taken_0x1a9704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9704u;
        // 0x1a9708: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9704) {
            ctx->pc = 0x1A972Cu;
            goto label_1a972c;
        }
    }
    ctx->pc = 0x1A970Cu;
    // 0x1a970c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A970Cu;
    {
        const bool branch_taken_0x1a970c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a970c) {
            ctx->pc = 0x1A9710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A970Cu;
            // 0x1a9710: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9714u;
            goto label_1a9714;
        }
    }
    ctx->pc = 0x1A9714u;
label_1a9714:
    // 0x1a9714: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a9714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a9718: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a9718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a971c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a971cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a9720: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a9720u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a9724: 0x1012  mflo        $v0
    ctx->pc = 0x1a9724u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a9728: 0xad22003c  sw          $v0, 0x3C($t1)
    ctx->pc = 0x1a9728u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 60), GPR_U32(ctx, 2));
label_1a972c:
    // 0x1a972c: 0x8d230054  lw          $v1, 0x54($t1)
    ctx->pc = 0x1a972cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 84)));
    // 0x1a9730: 0x8d220058  lw          $v0, 0x58($t1)
    ctx->pc = 0x1a9730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 88)));
    // 0x1a9734: 0x8d25005c  lw          $a1, 0x5C($t1)
    ctx->pc = 0x1a9734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 92)));
    // 0x1a9738: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a9738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a973c: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1a973cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a9740: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9740u;
    {
        const bool branch_taken_0x1a9740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9740u;
        // 0x1a9744: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9740) {
            ctx->pc = 0x1A9768u;
            goto label_1a9768;
        }
    }
    ctx->pc = 0x1A9748u;
    // 0x1a9748: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A9748u;
    {
        const bool branch_taken_0x1a9748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9748) {
            ctx->pc = 0x1A974Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9748u;
            // 0x1a974c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9750u;
            goto label_1a9750;
        }
    }
    ctx->pc = 0x1A9750u;
label_1a9750:
    // 0x1a9750: 0x240301f4  addiu       $v1, $zero, 0x1F4
    ctx->pc = 0x1a9750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a9754: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a9754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a9758: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a9758u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a975c: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a975cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a9760: 0x1012  mflo        $v0
    ctx->pc = 0x1a9760u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a9764: 0xad220060  sw          $v0, 0x60($t1)
    ctx->pc = 0x1a9764u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 96), GPR_U32(ctx, 2));
label_1a9768:
    // 0x1a9768: 0x15400082  bnez        $t2, . + 4 + (0x82 << 2)
    ctx->pc = 0x1A9768u;
    {
        const bool branch_taken_0x1a9768 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9768u;
        // 0x1a976c: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9768) {
            ctx->pc = 0x1A9974u;
            goto label_1a9974;
        }
    }
    ctx->pc = 0x1A9770u;
    // 0x1a9770: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1a9770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1a9774: 0x8fb100f4  lw          $s1, 0xF4($sp)
    ctx->pc = 0x1a9774u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1a9778: 0x245ebc28  addiu       $fp, $v0, -0x43D8
    ctx->pc = 0x1a9778u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949928));
    // 0x1a977c: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x1a977cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1a9780: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x1a9780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1a9784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9788: 0x8fa60100  lw          $a2, 0x100($sp)
    ctx->pc = 0x1a9788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a978c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1a978cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9790: 0x8fa70104  lw          $a3, 0x104($sp)
    ctx->pc = 0x1a9790u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1a9794: 0x8fa80108  lw          $t0, 0x108($sp)
    ctx->pc = 0x1a9794u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1a9798: 0x8fa9010c  lw          $t1, 0x10C($sp)
    ctx->pc = 0x1a9798u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1a979c: 0x8faa0110  lw          $t2, 0x110($sp)
    ctx->pc = 0x1a979cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a97a0: 0x8fab0114  lw          $t3, 0x114($sp)
    ctx->pc = 0x1a97a0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1a97a4: 0x8fac0118  lw          $t4, 0x118($sp)
    ctx->pc = 0x1a97a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1a97a8: 0x8fad011c  lw          $t5, 0x11C($sp)
    ctx->pc = 0x1a97a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1a97ac: 0x8fae0120  lw          $t6, 0x120($sp)
    ctx->pc = 0x1a97acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a97b0: 0x8faf0124  lw          $t7, 0x124($sp)
    ctx->pc = 0x1a97b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1a97b4: 0x8fb700e8  lw          $s7, 0xE8($sp)
    ctx->pc = 0x1a97b4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1a97b8: 0x8fb600ec  lw          $s6, 0xEC($sp)
    ctx->pc = 0x1a97b8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1a97bc: 0x8fb500f0  lw          $s5, 0xF0($sp)
    ctx->pc = 0x1a97bcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a97c0: 0x8fb00128  lw          $s0, 0x128($sp)
    ctx->pc = 0x1a97c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1a97c4: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x1a97c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x1a97c8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1a97c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1a97cc: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1a97ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1a97d0: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x1a97d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x1a97d4: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x1a97d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x1a97d8: 0xafa80040  sw          $t0, 0x40($sp)
    ctx->pc = 0x1a97d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
    // 0x1a97dc: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x1a97dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
    // 0x1a97e0: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x1a97e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x1a97e4: 0xafab0058  sw          $t3, 0x58($sp)
    ctx->pc = 0x1a97e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 11));
    // 0x1a97e8: 0xafac0060  sw          $t4, 0x60($sp)
    ctx->pc = 0x1a97e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 12));
    // 0x1a97ec: 0xafad0068  sw          $t5, 0x68($sp)
    ctx->pc = 0x1a97ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 13));
    // 0x1a97f0: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x1a97f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x1a97f4: 0xafaf0078  sw          $t7, 0x78($sp)
    ctx->pc = 0x1a97f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 15));
    // 0x1a97f8: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x1a97f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x1a97fc: 0xafb60008  sw          $s6, 0x8($sp)
    ctx->pc = 0x1a97fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 22));
    // 0x1a9800: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x1a9800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x1a9804: 0xafb00080  sw          $s0, 0x80($sp)
    ctx->pc = 0x1a9804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 16));
    // 0x1a9808: 0x8fa2012c  lw          $v0, 0x12C($sp)
    ctx->pc = 0x1a9808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1a980c: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x1a980cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a9810: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1a9810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1a9814: 0x8fac0134  lw          $t4, 0x134($sp)
    ctx->pc = 0x1a9814u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x1a9818: 0x8fad0138  lw          $t5, 0x138($sp)
    ctx->pc = 0x1a9818u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x1a981c: 0x8fae013c  lw          $t6, 0x13C($sp)
    ctx->pc = 0x1a981cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x1a9820: 0x8faf0140  lw          $t7, 0x140($sp)
    ctx->pc = 0x1a9820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a9824: 0x8fb00144  lw          $s0, 0x144($sp)
    ctx->pc = 0x1a9824u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x1a9828: 0x8fb10148  lw          $s1, 0x148($sp)
    ctx->pc = 0x1a9828u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1a982c: 0x8fa201d8  lw          $v0, 0x1D8($sp)
    ctx->pc = 0x1a982cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x1a9830: 0x8faa00e0  lw          $t2, 0xE0($sp)
    ctx->pc = 0x1a9830u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a9834: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x1a9834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a9838: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x1a9838u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1a983c: 0x8fa800d8  lw          $t0, 0xD8($sp)
    ctx->pc = 0x1a983cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1a9840: 0x8fa900dc  lw          $t1, 0xDC($sp)
    ctx->pc = 0x1a9840u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1a9844: 0x8fab00e4  lw          $t3, 0xE4($sp)
    ctx->pc = 0x1a9844u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1a9848: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x1a9848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x1a984c: 0xafac0098  sw          $t4, 0x98($sp)
    ctx->pc = 0x1a984cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 12));
    // 0x1a9850: 0xafad00a0  sw          $t5, 0xA0($sp)
    ctx->pc = 0x1a9850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 13));
    // 0x1a9854: 0xafae00a8  sw          $t6, 0xA8($sp)
    ctx->pc = 0x1a9854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 14));
    // 0x1a9858: 0xafaf00b0  sw          $t7, 0xB0($sp)
    ctx->pc = 0x1a9858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 15));
    // 0x1a985c: 0xafb000b8  sw          $s0, 0xB8($sp)
    ctx->pc = 0x1a985cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 16));
    // 0x1a9860: 0xafb100c0  sw          $s1, 0xC0($sp)
    ctx->pc = 0x1a9860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 17));
    // 0x1a9864: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A9864u;
    SET_GPR_U32(ctx, 31, 0x1A986Cu);
    ctx->pc = 0x1A9868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9864u;
    // 0x1a9868: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A9864u, 0x1A986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A986Cu;
label_1a986c:
    // 0x1a986c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1a986cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9870: 0x15400040  bnez        $t2, . + 4 + (0x40 << 2)
    ctx->pc = 0x1A9870u;
    {
        const bool branch_taken_0x1a9870 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9870u;
        // 0x1a9874: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9870) {
            ctx->pc = 0x1A9974u;
            goto label_1a9974;
        }
    }
    ctx->pc = 0x1A9878u;
    // 0x1a9878: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x1a9878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1a987c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1a987cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9880: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x1a9880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x1a9884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9888: 0x8fa60178  lw          $a2, 0x178($sp)
    ctx->pc = 0x1a9888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1a988c: 0x8fa7017c  lw          $a3, 0x17C($sp)
    ctx->pc = 0x1a988cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x1a9890: 0x8fa80180  lw          $t0, 0x180($sp)
    ctx->pc = 0x1a9890u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1a9894: 0x8fa90184  lw          $t1, 0x184($sp)
    ctx->pc = 0x1a9894u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x1a9898: 0x8faa0188  lw          $t2, 0x188($sp)
    ctx->pc = 0x1a9898u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x1a989c: 0x8fab018c  lw          $t3, 0x18C($sp)
    ctx->pc = 0x1a989cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x1a98a0: 0x8fac0190  lw          $t4, 0x190($sp)
    ctx->pc = 0x1a98a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1a98a4: 0x8fad0194  lw          $t5, 0x194($sp)
    ctx->pc = 0x1a98a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x1a98a8: 0x8fae0198  lw          $t6, 0x198($sp)
    ctx->pc = 0x1a98a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x1a98ac: 0x8faf019c  lw          $t7, 0x19C($sp)
    ctx->pc = 0x1a98acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x1a98b0: 0x8fb001a0  lw          $s0, 0x1A0($sp)
    ctx->pc = 0x1a98b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1a98b4: 0x8fb101a4  lw          $s1, 0x1A4($sp)
    ctx->pc = 0x1a98b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x1a98b8: 0x8fb70168  lw          $s7, 0x168($sp)
    ctx->pc = 0x1a98b8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x1a98bc: 0x8fb6016c  lw          $s6, 0x16C($sp)
    ctx->pc = 0x1a98bcu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x1a98c0: 0x8fb501a8  lw          $s5, 0x1A8($sp)
    ctx->pc = 0x1a98c0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x1a98c4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1a98c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1a98c8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1a98c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1a98cc: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1a98ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1a98d0: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1a98d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1a98d4: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1a98d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1a98d8: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x1a98d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x1a98dc: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x1a98dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x1a98e0: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x1a98e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x1a98e4: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x1a98e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x1a98e8: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x1a98e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x1a98ec: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x1a98ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    // 0x1a98f0: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x1a98f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
    // 0x1a98f4: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x1a98f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x1a98f8: 0xafb10078  sw          $s1, 0x78($sp)
    ctx->pc = 0x1a98f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
    // 0x1a98fc: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x1a98fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x1a9900: 0xafb60008  sw          $s6, 0x8($sp)
    ctx->pc = 0x1a9900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 22));
    // 0x1a9904: 0xafb50080  sw          $s5, 0x80($sp)
    ctx->pc = 0x1a9904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 21));
    // 0x1a9908: 0x8fa301b0  lw          $v1, 0x1B0($sp)
    ctx->pc = 0x1a9908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1a990c: 0x8fa201ac  lw          $v0, 0x1AC($sp)
    ctx->pc = 0x1a990cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x1a9910: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x1a9910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x1a9914: 0x8fac01b4  lw          $t4, 0x1B4($sp)
    ctx->pc = 0x1a9914u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x1a9918: 0x8fad01b8  lw          $t5, 0x1B8($sp)
    ctx->pc = 0x1a9918u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x1a991c: 0x8fae01bc  lw          $t6, 0x1BC($sp)
    ctx->pc = 0x1a991cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x1a9920: 0x8faf01c0  lw          $t7, 0x1C0($sp)
    ctx->pc = 0x1a9920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1a9924: 0x8fb001c4  lw          $s0, 0x1C4($sp)
    ctx->pc = 0x1a9924u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x1a9928: 0x8fb101c8  lw          $s1, 0x1C8($sp)
    ctx->pc = 0x1a9928u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x1a992c: 0x8fa301dc  lw          $v1, 0x1DC($sp)
    ctx->pc = 0x1a992cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1a9930: 0x8faa0160  lw          $t2, 0x160($sp)
    ctx->pc = 0x1a9930u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1a9934: 0x8fa60150  lw          $a2, 0x150($sp)
    ctx->pc = 0x1a9934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1a9938: 0x8fa70154  lw          $a3, 0x154($sp)
    ctx->pc = 0x1a9938u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1a993c: 0x8fa80158  lw          $t0, 0x158($sp)
    ctx->pc = 0x1a993cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1a9940: 0x8fa9015c  lw          $t1, 0x15C($sp)
    ctx->pc = 0x1a9940u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x1a9944: 0x8fab0164  lw          $t3, 0x164($sp)
    ctx->pc = 0x1a9944u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1a9948: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1a9948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1a994c: 0xafac0098  sw          $t4, 0x98($sp)
    ctx->pc = 0x1a994cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 12));
    // 0x1a9950: 0xafad00a0  sw          $t5, 0xA0($sp)
    ctx->pc = 0x1a9950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 13));
    // 0x1a9954: 0xafae00a8  sw          $t6, 0xA8($sp)
    ctx->pc = 0x1a9954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 14));
    // 0x1a9958: 0xafaf00b0  sw          $t7, 0xB0($sp)
    ctx->pc = 0x1a9958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 15));
    // 0x1a995c: 0xafb000b8  sw          $s0, 0xB8($sp)
    ctx->pc = 0x1a995cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 16));
    // 0x1a9960: 0xafb100c0  sw          $s1, 0xC0($sp)
    ctx->pc = 0x1a9960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 17));
    // 0x1a9964: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A9964u;
    SET_GPR_U32(ctx, 31, 0x1A996Cu);
    ctx->pc = 0x1A9968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9964u;
    // 0x1a9968: 0xafa300c8  sw          $v1, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A9964u, 0x1A996Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A996Cu;
label_1a996c:
    // 0x1a996c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1a996cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a9970:
    // 0x1a9970: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x1a9970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_1a9974:
    // 0x1a9974: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x1a9974u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1a9978:
    // 0x1a9978: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x1a9978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1a997c: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x1a997cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1a9980: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x1a9980u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1a9984: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x1a9984u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1a9988: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x1a9988u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1a998c: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x1a998cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1a9990: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x1a9990u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1a9994: 0x7bbe0210  lq          $fp, 0x210($sp)
    ctx->pc = 0x1a9994u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1a9998: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x1a9998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1a999c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A999Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A99A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A999Cu;
        // 0x1a99a0: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A999Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A99A4u;
    // 0x1a99a4: 0x0  nop
    ctx->pc = 0x1a99a4u;
    // NOP
}
