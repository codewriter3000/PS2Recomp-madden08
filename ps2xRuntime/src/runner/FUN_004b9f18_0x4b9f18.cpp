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

// Function: FUN_004b9f18
// Address: 0x4b9f18 - 0x4ba118
void FUN_004b9f18_0x4b9f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b9f18_0x4b9f18");
#endif

    switch (ctx->pc) {
        case 0x4b9f60u: goto label_4b9f60;
        case 0x4b9f80u: goto label_4b9f80;
        case 0x4b9f88u: goto label_4b9f88;
        case 0x4b9fb0u: goto label_4b9fb0;
        case 0x4b9fd0u: goto label_4b9fd0;
        case 0x4b9fd8u: goto label_4b9fd8;
        case 0x4ba000u: goto label_4ba000;
        case 0x4ba030u: goto label_4ba030;
        case 0x4ba060u: goto label_4ba060;
        case 0x4ba090u: goto label_4ba090;
        case 0x4ba0b8u: goto label_4ba0b8;
        case 0x4ba0f4u: goto label_4ba0f4;
        case 0x4ba100u: goto label_4ba100;
        default: break;
    }

    ctx->pc = 0x4b9f18u;

    // 0x4b9f18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b9f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b9f1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b9f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b9f20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b9f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b9f24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4b9f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9f28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b9f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b9f2c: 0x94830150  lhu         $v1, 0x150($a0)
    ctx->pc = 0x4b9f2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x4b9f30: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x4b9f30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4b9f34: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x4B9F34u;
    {
        const bool branch_taken_0x4b9f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9F34u;
        // 0x4b9f38: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9f34) {
            ctx->pc = 0x4BA0D8u;
            goto label_4ba0d8;
        }
    }
    ctx->pc = 0x4B9F3Cu;
    // 0x4b9f3c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b9f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4b9f40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b9f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b9f44: 0x244204c0  addiu       $v0, $v0, 0x4C0
    ctx->pc = 0x4b9f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    // 0x4b9f48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b9f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b9f4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b9f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b9f50: 0x800008  jr          $a0
    ctx->pc = 0x4B9F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B9F58u: goto label_4b9f58;
            case 0x4B9FA8u: goto label_4b9fa8;
            case 0x4B9FF8u: goto label_4b9ff8;
            case 0x4BA028u: goto label_4ba028;
            case 0x4BA058u: goto label_4ba058;
            case 0x4BA088u: goto label_4ba088;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9F50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B9F58u;
label_4b9f58:
    // 0x4b9f58: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9F58u;
    SET_GPR_U32(ctx, 31, 0x4B9F60u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9F58u, 0x4B9F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9F60u;
label_4b9f60:
    // 0x4b9f60: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4b9f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4b9f64: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9f64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9f68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9f68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9f6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B9F6Cu;
    {
        const bool branch_taken_0x4b9f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9f6c) {
            ctx->pc = 0x4B9F80u;
            goto label_4b9f80;
        }
    }
    ctx->pc = 0x4B9F74u;
    // 0x4b9f74: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4b9f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4b9f78: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9f78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9f7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9f7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4b9f80:
    // 0x4b9f80: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4B9F80u;
    SET_GPR_U32(ctx, 31, 0x4B9F88u);
    ctx->pc = 0x4B9F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9F80u;
    // 0x4b9f84: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4B9F80u, 0x4B9F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9F88u;
label_4b9f88:
    // 0x4b9f88: 0x3c0141d0  lui         $at, 0x41D0
    ctx->pc = 0x4b9f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x4b9f8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9f8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9f90: 0x50400051  beql        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x4B9F90u;
    {
        const bool branch_taken_0x4b9f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9f90) {
            ctx->pc = 0x4B9F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9F90u;
            // 0x4b9f94: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA0D8u;
            goto label_4ba0d8;
        }
    }
    ctx->pc = 0x4B9F98u;
    // 0x4b9f98: 0x3c01c1d0  lui         $at, 0xC1D0
    ctx->pc = 0x4b9f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49616 << 16));
    // 0x4b9f9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9f9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9fa0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x4B9FA0u;
    {
        const bool branch_taken_0x4b9fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9FA0u;
        // 0x4b9fa4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9fa0) {
            ctx->pc = 0x4BA0D8u;
            goto label_4ba0d8;
        }
    }
    ctx->pc = 0x4B9FA8u;
label_4b9fa8:
    // 0x4b9fa8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9FA8u;
    SET_GPR_U32(ctx, 31, 0x4B9FB0u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9FA8u, 0x4B9FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9FB0u;
label_4b9fb0:
    // 0x4b9fb0: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4b9fb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4b9fb4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9fb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9fb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9fb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9fbc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B9FBCu;
    {
        const bool branch_taken_0x4b9fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9fbc) {
            ctx->pc = 0x4B9FD0u;
            goto label_4b9fd0;
        }
    }
    ctx->pc = 0x4B9FC4u;
    // 0x4b9fc4: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4b9fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4b9fc8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4b9fc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4b9fcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9fccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4b9fd0:
    // 0x4b9fd0: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4B9FD0u;
    SET_GPR_U32(ctx, 31, 0x4B9FD8u);
    ctx->pc = 0x4B9FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9FD0u;
    // 0x4b9fd4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4B9FD0u, 0x4B9FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9FD8u;
label_4b9fd8:
    // 0x4b9fd8: 0x3c0141c0  lui         $at, 0x41C0
    ctx->pc = 0x4b9fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16832 << 16));
    // 0x4b9fdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9fdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9fe0: 0x5040003d  beql        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x4B9FE0u;
    {
        const bool branch_taken_0x4b9fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b9fe0) {
            ctx->pc = 0x4B9FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B9FE0u;
            // 0x4b9fe4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA0D8u;
            goto label_4ba0d8;
        }
    }
    ctx->pc = 0x4B9FE8u;
    // 0x4b9fe8: 0x3c01c1c0  lui         $at, 0xC1C0
    ctx->pc = 0x4b9fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49600 << 16));
    // 0x4b9fec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b9fecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b9ff0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x4B9FF0u;
    {
        const bool branch_taken_0x4b9ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9FF0u;
        // 0x4b9ff4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9ff0) {
            ctx->pc = 0x4BA0D8u;
            goto label_4ba0d8;
        }
    }
    ctx->pc = 0x4B9FF8u;
label_4b9ff8:
    // 0x4b9ff8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4B9FF8u;
    SET_GPR_U32(ctx, 31, 0x4BA000u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4B9FF8u, 0x4BA000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA000u;
label_4ba000:
    // 0x4ba000: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4ba000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4ba004: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba004u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba008: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba00c: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x4BA00Cu;
    {
        const bool branch_taken_0x4ba00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba00c) {
            ctx->pc = 0x4B9F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b9f80;
        }
    }
    ctx->pc = 0x4BA014u;
    // 0x4ba014: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4ba014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4ba018: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba018u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba01c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba01cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba020: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x4BA020u;
    {
        const bool branch_taken_0x4ba020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba020) {
            ctx->pc = 0x4B9F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b9f80;
        }
    }
    ctx->pc = 0x4BA028u;
label_4ba028:
    // 0x4ba028: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BA028u;
    SET_GPR_U32(ctx, 31, 0x4BA030u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BA028u, 0x4BA030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA030u;
label_4ba030:
    // 0x4ba030: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4ba030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4ba034: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba034u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba038: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba03c: 0x1040ffe4  beqz        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x4BA03Cu;
    {
        const bool branch_taken_0x4ba03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba03c) {
            ctx->pc = 0x4B9FD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b9fd0;
        }
    }
    ctx->pc = 0x4BA044u;
    // 0x4ba044: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4ba044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4ba048: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba048u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba04c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba04cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba050: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x4BA050u;
    {
        const bool branch_taken_0x4ba050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba050) {
            ctx->pc = 0x4B9FD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b9fd0;
        }
    }
    ctx->pc = 0x4BA058u;
label_4ba058:
    // 0x4ba058: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BA058u;
    SET_GPR_U32(ctx, 31, 0x4BA060u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BA058u, 0x4BA060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA060u;
label_4ba060:
    // 0x4ba060: 0x3c0141e1  lui         $at, 0x41E1
    ctx->pc = 0x4ba060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16865 << 16));
    // 0x4ba064: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba064u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba068: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba06c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4BA06Cu;
    {
        const bool branch_taken_0x4ba06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba06c) {
            ctx->pc = 0x4BA0B0u;
            goto label_4ba0b0;
        }
    }
    ctx->pc = 0x4BA074u;
    // 0x4ba074: 0x3c01c1e1  lui         $at, 0xC1E1
    ctx->pc = 0x4ba074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49633 << 16));
    // 0x4ba078: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba078u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba07c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba07cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba080: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4BA080u;
    {
        const bool branch_taken_0x4ba080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba080) {
            ctx->pc = 0x4BA0B0u;
            goto label_4ba0b0;
        }
    }
    ctx->pc = 0x4BA088u;
label_4ba088:
    // 0x4ba088: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BA088u;
    SET_GPR_U32(ctx, 31, 0x4BA090u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BA088u, 0x4BA090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA090u;
label_4ba090:
    // 0x4ba090: 0x3c01c1e1  lui         $at, 0xC1E1
    ctx->pc = 0x4ba090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49633 << 16));
    // 0x4ba094: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba094u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba098: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba09c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BA09Cu;
    {
        const bool branch_taken_0x4ba09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba09c) {
            ctx->pc = 0x4BA0B0u;
            goto label_4ba0b0;
        }
    }
    ctx->pc = 0x4BA0A4u;
    // 0x4ba0a4: 0x3c0141e1  lui         $at, 0x41E1
    ctx->pc = 0x4ba0a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16865 << 16));
    // 0x4ba0a8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba0a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba0ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba0acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4ba0b0:
    // 0x4ba0b0: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4BA0B0u;
    SET_GPR_U32(ctx, 31, 0x4BA0B8u);
    ctx->pc = 0x4BA0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA0B0u;
    // 0x4ba0b4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4BA0B0u, 0x4BA0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA0B8u;
label_4ba0b8:
    // 0x4ba0b8: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4ba0b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4ba0bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba0bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba0c0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BA0C0u;
    {
        const bool branch_taken_0x4ba0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba0c0) {
            ctx->pc = 0x4BA0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA0C0u;
            // 0x4ba0c4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA0D8u;
            goto label_4ba0d8;
        }
    }
    ctx->pc = 0x4BA0C8u;
    // 0x4ba0c8: 0x3c01c1c8  lui         $at, 0xC1C8
    ctx->pc = 0x4ba0c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49608 << 16));
    // 0x4ba0cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba0ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba0d0: 0x0  nop
    ctx->pc = 0x4ba0d0u;
    // NOP
    // 0x4ba0d4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4ba0d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_4ba0d8:
    // 0x4ba0d8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4ba0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ba0dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ba0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba0e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4ba0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4ba0e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ba0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba0e8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4ba0e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4ba0ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BA0ECu;
    SET_GPR_U32(ctx, 31, 0x4BA0F4u);
    ctx->pc = 0x4BA0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA0ECu;
    // 0x4ba0f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BA0ECu, 0x4BA0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA0F4u;
label_4ba0f4:
    // 0x4ba0f4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4ba0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ba0f8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BA0F8u;
    SET_GPR_U32(ctx, 31, 0x4BA100u);
    ctx->pc = 0x4BA0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA0F8u;
    // 0x4ba0fc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BA0F8u, 0x4BA100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA100u;
label_4ba100:
    // 0x4ba100: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4ba100u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x4ba104: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4ba104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ba108: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4ba108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ba10c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ba10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ba110: 0x3e00008  jr          $ra
    ctx->pc = 0x4BA110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BA114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA110u;
        // 0x4ba114: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BA118u;
}
