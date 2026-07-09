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

// Function: FUN_004ba118
// Address: 0x4ba118 - 0x4ba318
void FUN_004ba118_0x4ba118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ba118_0x4ba118");
#endif

    switch (ctx->pc) {
        case 0x4ba160u: goto label_4ba160;
        case 0x4ba180u: goto label_4ba180;
        case 0x4ba188u: goto label_4ba188;
        case 0x4ba1b0u: goto label_4ba1b0;
        case 0x4ba1d0u: goto label_4ba1d0;
        case 0x4ba1d8u: goto label_4ba1d8;
        case 0x4ba200u: goto label_4ba200;
        case 0x4ba230u: goto label_4ba230;
        case 0x4ba260u: goto label_4ba260;
        case 0x4ba290u: goto label_4ba290;
        case 0x4ba2b8u: goto label_4ba2b8;
        case 0x4ba2f4u: goto label_4ba2f4;
        case 0x4ba300u: goto label_4ba300;
        default: break;
    }

    ctx->pc = 0x4ba118u;

    // 0x4ba118: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4ba118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4ba11c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4ba11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4ba120: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4ba120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4ba124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4ba124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba128: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ba128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ba12c: 0x94830150  lhu         $v1, 0x150($a0)
    ctx->pc = 0x4ba12cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x4ba130: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x4ba130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4ba134: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x4BA134u;
    {
        const bool branch_taken_0x4ba134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA134u;
        // 0x4ba138: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba134) {
            ctx->pc = 0x4BA2D8u;
            goto label_4ba2d8;
        }
    }
    ctx->pc = 0x4BA13Cu;
    // 0x4ba13c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4ba13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4ba140: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4ba140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4ba144: 0x244204e0  addiu       $v0, $v0, 0x4E0
    ctx->pc = 0x4ba144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1248));
    // 0x4ba148: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ba148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ba14c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4ba14cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ba150: 0x800008  jr          $a0
    ctx->pc = 0x4BA150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4BA158u: goto label_4ba158;
            case 0x4BA1A8u: goto label_4ba1a8;
            case 0x4BA1F8u: goto label_4ba1f8;
            case 0x4BA228u: goto label_4ba228;
            case 0x4BA258u: goto label_4ba258;
            case 0x4BA288u: goto label_4ba288;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA150u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4BA158u;
label_4ba158:
    // 0x4ba158: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BA158u;
    SET_GPR_U32(ctx, 31, 0x4BA160u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BA158u, 0x4BA160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA160u;
label_4ba160:
    // 0x4ba160: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4ba160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4ba164: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba168: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba16c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BA16Cu;
    {
        const bool branch_taken_0x4ba16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba16c) {
            ctx->pc = 0x4BA180u;
            goto label_4ba180;
        }
    }
    ctx->pc = 0x4BA174u;
    // 0x4ba174: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4ba174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4ba178: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba178u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba17c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba17cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4ba180:
    // 0x4ba180: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4BA180u;
    SET_GPR_U32(ctx, 31, 0x4BA188u);
    ctx->pc = 0x4BA184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA180u;
    // 0x4ba184: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4BA180u, 0x4BA188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA188u;
label_4ba188:
    // 0x4ba188: 0x3c01c1d0  lui         $at, 0xC1D0
    ctx->pc = 0x4ba188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49616 << 16));
    // 0x4ba18c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba18cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba190: 0x50400051  beql        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x4BA190u;
    {
        const bool branch_taken_0x4ba190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba190) {
            ctx->pc = 0x4BA194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA190u;
            // 0x4ba194: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA2D8u;
            goto label_4ba2d8;
        }
    }
    ctx->pc = 0x4BA198u;
    // 0x4ba198: 0x3c0141d0  lui         $at, 0x41D0
    ctx->pc = 0x4ba198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x4ba19c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba19cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba1a0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x4BA1A0u;
    {
        const bool branch_taken_0x4ba1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA1A0u;
        // 0x4ba1a4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba1a0) {
            ctx->pc = 0x4BA2D8u;
            goto label_4ba2d8;
        }
    }
    ctx->pc = 0x4BA1A8u;
label_4ba1a8:
    // 0x4ba1a8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BA1A8u;
    SET_GPR_U32(ctx, 31, 0x4BA1B0u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BA1A8u, 0x4BA1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA1B0u;
label_4ba1b0:
    // 0x4ba1b0: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4ba1b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4ba1b4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba1b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba1b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba1b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba1bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BA1BCu;
    {
        const bool branch_taken_0x4ba1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba1bc) {
            ctx->pc = 0x4BA1D0u;
            goto label_4ba1d0;
        }
    }
    ctx->pc = 0x4BA1C4u;
    // 0x4ba1c4: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4ba1c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4ba1c8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba1c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba1cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba1ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4ba1d0:
    // 0x4ba1d0: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4BA1D0u;
    SET_GPR_U32(ctx, 31, 0x4BA1D8u);
    ctx->pc = 0x4BA1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA1D0u;
    // 0x4ba1d4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4BA1D0u, 0x4BA1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA1D8u;
label_4ba1d8:
    // 0x4ba1d8: 0x3c01c1c0  lui         $at, 0xC1C0
    ctx->pc = 0x4ba1d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49600 << 16));
    // 0x4ba1dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba1dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba1e0: 0x5040003d  beql        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x4BA1E0u;
    {
        const bool branch_taken_0x4ba1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba1e0) {
            ctx->pc = 0x4BA1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA1E0u;
            // 0x4ba1e4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA2D8u;
            goto label_4ba2d8;
        }
    }
    ctx->pc = 0x4BA1E8u;
    // 0x4ba1e8: 0x3c0141c0  lui         $at, 0x41C0
    ctx->pc = 0x4ba1e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16832 << 16));
    // 0x4ba1ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba1ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba1f0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x4BA1F0u;
    {
        const bool branch_taken_0x4ba1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BA1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA1F0u;
        // 0x4ba1f4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ba1f0) {
            ctx->pc = 0x4BA2D8u;
            goto label_4ba2d8;
        }
    }
    ctx->pc = 0x4BA1F8u;
label_4ba1f8:
    // 0x4ba1f8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BA1F8u;
    SET_GPR_U32(ctx, 31, 0x4BA200u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BA1F8u, 0x4BA200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA200u;
label_4ba200:
    // 0x4ba200: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4ba200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4ba204: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba204u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba208: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba20c: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x4BA20Cu;
    {
        const bool branch_taken_0x4ba20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba20c) {
            ctx->pc = 0x4BA180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ba180;
        }
    }
    ctx->pc = 0x4BA214u;
    // 0x4ba214: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4ba214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4ba218: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba218u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba21c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba21cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba220: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x4BA220u;
    {
        const bool branch_taken_0x4ba220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba220) {
            ctx->pc = 0x4BA180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ba180;
        }
    }
    ctx->pc = 0x4BA228u;
label_4ba228:
    // 0x4ba228: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BA228u;
    SET_GPR_U32(ctx, 31, 0x4BA230u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BA228u, 0x4BA230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA230u;
label_4ba230:
    // 0x4ba230: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x4ba230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x4ba234: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba234u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba238: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba23c: 0x1040ffe4  beqz        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x4BA23Cu;
    {
        const bool branch_taken_0x4ba23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba23c) {
            ctx->pc = 0x4BA1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ba1d0;
        }
    }
    ctx->pc = 0x4BA244u;
    // 0x4ba244: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x4ba244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x4ba248: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba248u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba24c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba24cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba250: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x4BA250u;
    {
        const bool branch_taken_0x4ba250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba250) {
            ctx->pc = 0x4BA1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ba1d0;
        }
    }
    ctx->pc = 0x4BA258u;
label_4ba258:
    // 0x4ba258: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BA258u;
    SET_GPR_U32(ctx, 31, 0x4BA260u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BA258u, 0x4BA260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA260u;
label_4ba260:
    // 0x4ba260: 0x3c0141e1  lui         $at, 0x41E1
    ctx->pc = 0x4ba260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16865 << 16));
    // 0x4ba264: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba264u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba268: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba26c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4BA26Cu;
    {
        const bool branch_taken_0x4ba26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba26c) {
            ctx->pc = 0x4BA2B0u;
            goto label_4ba2b0;
        }
    }
    ctx->pc = 0x4BA274u;
    // 0x4ba274: 0x3c01c1e1  lui         $at, 0xC1E1
    ctx->pc = 0x4ba274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49633 << 16));
    // 0x4ba278: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba278u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba27c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba27cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba280: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4BA280u;
    {
        const bool branch_taken_0x4ba280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba280) {
            ctx->pc = 0x4BA2B0u;
            goto label_4ba2b0;
        }
    }
    ctx->pc = 0x4BA288u;
label_4ba288:
    // 0x4ba288: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BA288u;
    SET_GPR_U32(ctx, 31, 0x4BA290u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BA288u, 0x4BA290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA290u;
label_4ba290:
    // 0x4ba290: 0x3c01c1e1  lui         $at, 0xC1E1
    ctx->pc = 0x4ba290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49633 << 16));
    // 0x4ba294: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba294u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba298: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba29c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BA29Cu;
    {
        const bool branch_taken_0x4ba29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba29c) {
            ctx->pc = 0x4BA2B0u;
            goto label_4ba2b0;
        }
    }
    ctx->pc = 0x4BA2A4u;
    // 0x4ba2a4: 0x3c0141e1  lui         $at, 0x41E1
    ctx->pc = 0x4ba2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16865 << 16));
    // 0x4ba2a8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4ba2a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4ba2ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba2acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4ba2b0:
    // 0x4ba2b0: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4BA2B0u;
    SET_GPR_U32(ctx, 31, 0x4BA2B8u);
    ctx->pc = 0x4BA2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA2B0u;
    // 0x4ba2b4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4BA2B0u, 0x4BA2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA2B8u;
label_4ba2b8:
    // 0x4ba2b8: 0x3c01c1c8  lui         $at, 0xC1C8
    ctx->pc = 0x4ba2b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49608 << 16));
    // 0x4ba2bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba2bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba2c0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BA2C0u;
    {
        const bool branch_taken_0x4ba2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ba2c0) {
            ctx->pc = 0x4BA2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BA2C0u;
            // 0x4ba2c4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BA2D8u;
            goto label_4ba2d8;
        }
    }
    ctx->pc = 0x4BA2C8u;
    // 0x4ba2c8: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4ba2c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4ba2cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ba2ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ba2d0: 0x0  nop
    ctx->pc = 0x4ba2d0u;
    // NOP
    // 0x4ba2d4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4ba2d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_4ba2d8:
    // 0x4ba2d8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4ba2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ba2dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ba2dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba2e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4ba2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4ba2e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ba2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ba2e8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4ba2e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4ba2ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BA2ECu;
    SET_GPR_U32(ctx, 31, 0x4BA2F4u);
    ctx->pc = 0x4BA2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA2ECu;
    // 0x4ba2f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BA2ECu, 0x4BA2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA2F4u;
label_4ba2f4:
    // 0x4ba2f4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4ba2f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ba2f8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BA2F8u;
    SET_GPR_U32(ctx, 31, 0x4BA300u);
    ctx->pc = 0x4BA2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BA2F8u;
    // 0x4ba2fc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BA2F8u, 0x4BA300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BA300u;
label_4ba300:
    // 0x4ba300: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4ba300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x4ba304: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4ba304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ba308: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4ba308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ba30c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ba30cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ba310: 0x3e00008  jr          $ra
    ctx->pc = 0x4BA310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BA314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BA310u;
        // 0x4ba314: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BA310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BA318u;
}
