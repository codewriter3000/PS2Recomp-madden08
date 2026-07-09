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

// Function: FUN_0047f140
// Address: 0x47f140 - 0x47f4d8
void FUN_0047f140_0x47f140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047f140_0x47f140");
#endif

    switch (ctx->pc) {
        case 0x47f168u: goto label_47f168;
        case 0x47f1a0u: goto label_47f1a0;
        case 0x47f1a8u: goto label_47f1a8;
        case 0x47f200u: goto label_47f200;
        case 0x47f220u: goto label_47f220;
        case 0x47f228u: goto label_47f228;
        case 0x47f26cu: goto label_47f26c;
        case 0x47f278u: goto label_47f278;
        case 0x47f284u: goto label_47f284;
        case 0x47f290u: goto label_47f290;
        case 0x47f29cu: goto label_47f29c;
        case 0x47f2a8u: goto label_47f2a8;
        case 0x47f2ccu: goto label_47f2cc;
        case 0x47f2d8u: goto label_47f2d8;
        case 0x47f2e4u: goto label_47f2e4;
        case 0x47f2f0u: goto label_47f2f0;
        case 0x47f2fcu: goto label_47f2fc;
        case 0x47f308u: goto label_47f308;
        case 0x47f318u: goto label_47f318;
        case 0x47f338u: goto label_47f338;
        case 0x47f340u: goto label_47f340;
        case 0x47f398u: goto label_47f398;
        case 0x47f3c8u: goto label_47f3c8;
        case 0x47f3d0u: goto label_47f3d0;
        case 0x47f3e0u: goto label_47f3e0;
        case 0x47f3e8u: goto label_47f3e8;
        case 0x47f460u: goto label_47f460;
        case 0x47f494u: goto label_47f494;
        case 0x47f4a4u: goto label_47f4a4;
        default: break;
    }

    ctx->pc = 0x47f140u;

    // 0x47f140: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x47f140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x47f144: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x47f144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x47f148: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x47f148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x47f14c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x47f14cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f150: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x47f150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x47f154: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x47f154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x47f158: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x47f158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x47f15c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47f15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47f160: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x47f160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x47f164: 0x0  nop
    ctx->pc = 0x47f164u;
    // NOP
label_47f168:
    // 0x47f168: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x47f168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x47f16c: 0x104000ce  beqz        $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x47F16Cu;
    {
        const bool branch_taken_0x47f16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F16Cu;
        // 0x47f170: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f16c) {
            ctx->pc = 0x47F4A8u;
            goto label_47f4a8;
        }
    }
    ctx->pc = 0x47F174u;
    // 0x47f174: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x47f174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x47f178: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x47f178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x47f17c: 0x24428070  addiu       $v0, $v0, -0x7F90
    ctx->pc = 0x47f17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934640));
    // 0x47f180: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47f180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47f184: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47f184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47f188: 0x800008  jr          $a0
    ctx->pc = 0x47F188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47F190u: goto label_47f190;
            case 0x47F214u: goto label_47f214;
            case 0x47F32Cu: goto label_47f32c;
            case 0x47F3ACu: goto label_47f3ac;
            case 0x47F430u: goto label_47f430;
            case 0x47F468u: goto label_47f468;
            case 0x47F4A8u: goto label_47f4a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47F188u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47F190u;
label_47f190:
    // 0x47f190: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47f190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f194: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x47F194u;
    {
        const bool branch_taken_0x47f194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F194u;
        // 0x47f198: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f194) {
            ctx->pc = 0x47F1F8u;
            goto label_47f1f8;
        }
    }
    ctx->pc = 0x47F19Cu;
    // 0x47f19c: 0x0  nop
    ctx->pc = 0x47f19cu;
    // NOP
label_47f1a0:
    // 0x47f1a0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x47F1A0u;
    SET_GPR_U32(ctx, 31, 0x47F1A8u);
    ctx->pc = 0x47F1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F1A0u;
    // 0x47f1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x47F1A0u, 0x47F1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F1A8u;
label_47f1a8:
    // 0x47f1a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x47f1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f1ac: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x47F1ACu;
    {
        const bool branch_taken_0x47f1ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F1ACu;
        // 0x47f1b0: 0x8f848378  lw          $a0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f1ac) {
            ctx->pc = 0x47F1F0u;
            goto label_47f1f0;
        }
    }
    ctx->pc = 0x47F1B4u;
    // 0x47f1b4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47f1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f1b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47f1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47f1bc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47f1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47f1c0: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x47f1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x47f1c4: 0x94827d78  lhu         $v0, 0x7D78($a0)
    ctx->pc = 0x47f1c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32120)));
    // 0x47f1c8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47f1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47f1cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x47F1CCu;
    {
        const bool branch_taken_0x47f1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F1CCu;
        // 0x47f1d0: 0x8ca60004  lw          $a2, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f1cc) {
            ctx->pc = 0x47F1E0u;
            goto label_47f1e0;
        }
    }
    ctx->pc = 0x47F1D4u;
    // 0x47f1d4: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x47f1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x47f1d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x47F1D8u;
    {
        const bool branch_taken_0x47f1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F1D8u;
        // 0x47f1dc: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f1d8) {
            ctx->pc = 0x47F1ECu;
            goto label_47f1ec;
        }
    }
    ctx->pc = 0x47F1E0u;
label_47f1e0:
    // 0x47f1e0: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x47f1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x47f1e4: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x47f1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x47f1e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47f1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_47f1ec:
    // 0x47f1ec: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x47f1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_47f1f0:
    // 0x47f1f0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x47f1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x47f1f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x47f1f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_47f1f8:
    // 0x47f1f8: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x47F1F8u;
    SET_GPR_U32(ctx, 31, 0x47F200u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x47F1F8u, 0x47F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F200u;
label_47f200:
    // 0x47f200: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x47f200u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x47f204: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x47F204u;
    {
        const bool branch_taken_0x47f204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47f204) {
            ctx->pc = 0x47F1A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47f1a0;
        }
    }
    ctx->pc = 0x47F20Cu;
    // 0x47f20c: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x47F20Cu;
    {
        const bool branch_taken_0x47f20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F20Cu;
        // 0x47f210: 0x325100ff  andi        $s1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f20c) {
            ctx->pc = 0x47F4ACu;
            goto label_47f4ac;
        }
    }
    ctx->pc = 0x47F214u;
label_47f214:
    // 0x47f214: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47f214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f218: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x47F218u;
    {
        const bool branch_taken_0x47f218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F218u;
        // 0x47f21c: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f218) {
            ctx->pc = 0x47F310u;
            goto label_47f310;
        }
    }
    ctx->pc = 0x47F220u;
label_47f220:
    // 0x47f220: 0xc152bd8  jal         func_54AF60
    ctx->pc = 0x47F220u;
    SET_GPR_U32(ctx, 31, 0x47F228u);
    ctx->pc = 0x47F224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F220u;
    // 0x47f224: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF60u, 0x47F220u, 0x47F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F228u;
label_47f228:
    // 0x47f228: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x47f228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f22c: 0x10a00036  beqz        $a1, . + 4 + (0x36 << 2)
    ctx->pc = 0x47F22Cu;
    {
        const bool branch_taken_0x47f22c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F22Cu;
        // 0x47f230: 0x8f848378  lw          $a0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f22c) {
            ctx->pc = 0x47F308u;
            goto label_47f308;
        }
    }
    ctx->pc = 0x47F234u;
    // 0x47f234: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47f234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f238: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47f238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47f23c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47f23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47f240: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x47f240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x47f244: 0x94827d78  lhu         $v0, 0x7D78($a0)
    ctx->pc = 0x47f244u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32120)));
    // 0x47f248: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47f248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47f24c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x47F24Cu;
    {
        const bool branch_taken_0x47f24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F24Cu;
        // 0x47f250: 0x8ca60004  lw          $a2, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f24c) {
            ctx->pc = 0x47F2B0u;
            goto label_47f2b0;
        }
    }
    ctx->pc = 0x47F254u;
    // 0x47f254: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x47f254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x47f258: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47f258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f25c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x47f25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47f260: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x47f260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x47f264: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F264u;
    SET_GPR_U32(ctx, 31, 0x47F26Cu);
    ctx->pc = 0x47F268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F264u;
    // 0x47f268: 0xacc20014  sw          $v0, 0x14($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F264u, 0x47F26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F26Cu;
label_47f26c:
    // 0x47f26c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x47f26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47f270: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F270u;
    SET_GPR_U32(ctx, 31, 0x47F278u);
    ctx->pc = 0x47F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F270u;
    // 0x47f274: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F270u, 0x47F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F278u;
label_47f278:
    // 0x47f278: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x47f278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x47f27c: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F27Cu;
    SET_GPR_U32(ctx, 31, 0x47F284u);
    ctx->pc = 0x47F280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F27Cu;
    // 0x47f280: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F27Cu, 0x47F284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F284u;
label_47f284:
    // 0x47f284: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x47f284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47f288: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F288u;
    SET_GPR_U32(ctx, 31, 0x47F290u);
    ctx->pc = 0x47F28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F288u;
    // 0x47f28c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F288u, 0x47F290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F290u;
label_47f290:
    // 0x47f290: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x47f290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x47f294: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F294u;
    SET_GPR_U32(ctx, 31, 0x47F29Cu);
    ctx->pc = 0x47F298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F294u;
    // 0x47f298: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F294u, 0x47F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F29Cu;
label_47f29c:
    // 0x47f29c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x47f29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x47f2a0: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F2A0u;
    SET_GPR_U32(ctx, 31, 0x47F2A8u);
    ctx->pc = 0x47F2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F2A0u;
    // 0x47f2a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F2A0u, 0x47F2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F2A8u;
label_47f2a8:
    // 0x47f2a8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x47F2A8u;
    {
        const bool branch_taken_0x47f2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F2A8u;
        // 0x47f2ac: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f2a8) {
            ctx->pc = 0x47F30Cu;
            goto label_47f30c;
        }
    }
    ctx->pc = 0x47F2B0u;
label_47f2b0:
    // 0x47f2b0: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x47f2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x47f2b4: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x47f2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x47f2b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47f2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f2bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47f2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f2c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47f2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47f2c4: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F2C4u;
    SET_GPR_U32(ctx, 31, 0x47F2CCu);
    ctx->pc = 0x47F2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F2C4u;
    // 0x47f2c8: 0xacc20014  sw          $v0, 0x14($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F2C4u, 0x47F2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F2CCu;
label_47f2cc:
    // 0x47f2cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x47f2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47f2d0: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F2D0u;
    SET_GPR_U32(ctx, 31, 0x47F2D8u);
    ctx->pc = 0x47F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F2D0u;
    // 0x47f2d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F2D0u, 0x47F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F2D8u;
label_47f2d8:
    // 0x47f2d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x47f2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x47f2dc: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F2DCu;
    SET_GPR_U32(ctx, 31, 0x47F2E4u);
    ctx->pc = 0x47F2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F2DCu;
    // 0x47f2e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F2DCu, 0x47F2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F2E4u;
label_47f2e4:
    // 0x47f2e4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x47f2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47f2e8: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F2E8u;
    SET_GPR_U32(ctx, 31, 0x47F2F0u);
    ctx->pc = 0x47F2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F2E8u;
    // 0x47f2ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F2E8u, 0x47F2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F2F0u;
label_47f2f0:
    // 0x47f2f0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x47f2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x47f2f4: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F2F4u;
    SET_GPR_U32(ctx, 31, 0x47F2FCu);
    ctx->pc = 0x47F2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F2F4u;
    // 0x47f2f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F2F4u, 0x47F2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F2FCu;
label_47f2fc:
    // 0x47f2fc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x47f2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x47f300: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47F300u;
    SET_GPR_U32(ctx, 31, 0x47F308u);
    ctx->pc = 0x47F304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F300u;
    // 0x47f304: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47F300u, 0x47F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F308u;
label_47f308:
    // 0x47f308: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x47f308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_47f30c:
    // 0x47f30c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x47f30cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_47f310:
    // 0x47f310: 0xc152be0  jal         func_54AF80
    ctx->pc = 0x47F310u;
    SET_GPR_U32(ctx, 31, 0x47F318u);
    ctx->pc = 0x54AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF80u, 0x47F310u, 0x47F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F318u;
label_47f318:
    // 0x47f318: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x47f318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x47f31c: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x47F31Cu;
    {
        const bool branch_taken_0x47f31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47f31c) {
            ctx->pc = 0x47F220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47f220;
        }
    }
    ctx->pc = 0x47F324u;
    // 0x47f324: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x47F324u;
    {
        const bool branch_taken_0x47f324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F324u;
        // 0x47f328: 0x325100ff  andi        $s1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f324) {
            ctx->pc = 0x47F4ACu;
            goto label_47f4ac;
        }
    }
    ctx->pc = 0x47F32Cu;
label_47f32c:
    // 0x47f32c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47f32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f330: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x47F330u;
    {
        const bool branch_taken_0x47f330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F330u;
        // 0x47f334: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f330) {
            ctx->pc = 0x47F390u;
            goto label_47f390;
        }
    }
    ctx->pc = 0x47F338u;
label_47f338:
    // 0x47f338: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x47F338u;
    SET_GPR_U32(ctx, 31, 0x47F340u);
    ctx->pc = 0x47F33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F338u;
    // 0x47f33c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x47F338u, 0x47F340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F340u;
label_47f340:
    // 0x47f340: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x47f340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f344: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x47F344u;
    {
        const bool branch_taken_0x47f344 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F344u;
        // 0x47f348: 0x8f848378  lw          $a0, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f344) {
            ctx->pc = 0x47F388u;
            goto label_47f388;
        }
    }
    ctx->pc = 0x47F34Cu;
    // 0x47f34c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47f34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f350: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47f350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47f354: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47f354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47f358: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x47f358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x47f35c: 0x94827d78  lhu         $v0, 0x7D78($a0)
    ctx->pc = 0x47f35cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32120)));
    // 0x47f360: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47f360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47f364: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x47F364u;
    {
        const bool branch_taken_0x47f364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F364u;
        // 0x47f368: 0x8ca60004  lw          $a2, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f364) {
            ctx->pc = 0x47F378u;
            goto label_47f378;
        }
    }
    ctx->pc = 0x47F36Cu;
    // 0x47f36c: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x47f36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x47f370: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x47F370u;
    {
        const bool branch_taken_0x47f370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F370u;
        // 0x47f374: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f370) {
            ctx->pc = 0x47F384u;
            goto label_47f384;
        }
    }
    ctx->pc = 0x47F378u;
label_47f378:
    // 0x47f378: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x47f378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x47f37c: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x47f37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x47f380: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47f380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_47f384:
    // 0x47f384: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x47f384u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_47f388:
    // 0x47f388: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x47f388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x47f38c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x47f38cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_47f390:
    // 0x47f390: 0xc14e918  jal         func_53A460
    ctx->pc = 0x47F390u;
    SET_GPR_U32(ctx, 31, 0x47F398u);
    ctx->pc = 0x53A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A460u, 0x47F390u, 0x47F398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F398u;
label_47f398:
    // 0x47f398: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x47f398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x47f39c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x47F39Cu;
    {
        const bool branch_taken_0x47f39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47f39c) {
            ctx->pc = 0x47F338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47f338;
        }
    }
    ctx->pc = 0x47F3A4u;
    // 0x47f3a4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x47F3A4u;
    {
        const bool branch_taken_0x47f3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F3A4u;
        // 0x47f3a8: 0x325100ff  andi        $s1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f3a4) {
            ctx->pc = 0x47F4ACu;
            goto label_47f4ac;
        }
    }
    ctx->pc = 0x47F3ACu;
label_47f3ac:
    // 0x47f3ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x47f3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47f3b0: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x47f3b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x47f3b4: 0x2229804  sllv        $s3, $v0, $s1
    ctx->pc = 0x47f3b4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x47f3b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47f3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f3bc: 0x34148000  ori         $s4, $zero, 0x8000
    ctx->pc = 0x47f3bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f3c0: 0x2411fffe  addiu       $s1, $zero, -0x2
    ctx->pc = 0x47f3c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x47f3c4: 0x0  nop
    ctx->pc = 0x47f3c4u;
    // NOP
label_47f3c8:
    // 0x47f3c8: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x47F3C8u;
    SET_GPR_U32(ctx, 31, 0x47F3D0u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x47F3C8u, 0x47F3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F3D0u;
label_47f3d0:
    // 0x47f3d0: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x47F3D0u;
    {
        const bool branch_taken_0x47f3d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x47F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F3D0u;
        // 0x47f3d4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f3d0) {
            ctx->pc = 0x47F418u;
            goto label_47f418;
        }
    }
    ctx->pc = 0x47F3D8u;
    // 0x47f3d8: 0xc14745a  jal         func_51D168
    ctx->pc = 0x47F3D8u;
    SET_GPR_U32(ctx, 31, 0x47F3E0u);
    ctx->pc = 0x47F3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F3D8u;
    // 0x47f3dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x47F3D8u, 0x47F3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F3E0u;
label_47f3e0:
    // 0x47f3e0: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47F3E0u;
    SET_GPR_U32(ctx, 31, 0x47F3E8u);
    ctx->pc = 0x47F3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F3E0u;
    // 0x47f3e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47F3E0u, 0x47F3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F3E8u;
label_47f3e8:
    // 0x47f3e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47f3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47f3ec: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f3f0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x47f3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x47f3f4: 0x94437d78  lhu         $v1, 0x7D78($v0)
    ctx->pc = 0x47f3f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32120)));
    // 0x47f3f8: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x47f3f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
    // 0x47f3fc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x47F3FCu;
    {
        const bool branch_taken_0x47f3fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F3FCu;
        // 0x47f400: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f3fc) {
            ctx->pc = 0x47F40Cu;
            goto label_47f40c;
        }
    }
    ctx->pc = 0x47F404u;
    // 0x47f404: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47F404u;
    {
        const bool branch_taken_0x47f404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F404u;
        // 0x47f408: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f404) {
            ctx->pc = 0x47F410u;
            goto label_47f410;
        }
    }
    ctx->pc = 0x47F40Cu;
label_47f40c:
    // 0x47f40c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x47f40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_47f410:
    // 0x47f410: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x47f410u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x47f414: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x47f414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_47f418:
    // 0x47f418: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x47f418u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x47f41c: 0x2e030003  sltiu       $v1, $s0, 0x3
    ctx->pc = 0x47f41cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x47f420: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x47F420u;
    {
        const bool branch_taken_0x47f420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x47f420) {
            ctx->pc = 0x47F3C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47f3c8;
        }
    }
    ctx->pc = 0x47F428u;
    // 0x47f428: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x47F428u;
    {
        const bool branch_taken_0x47f428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F428u;
        // 0x47f42c: 0x325100ff  andi        $s1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f428) {
            ctx->pc = 0x47F4ACu;
            goto label_47f4ac;
        }
    }
    ctx->pc = 0x47F430u;
label_47f430:
    // 0x47f430: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x47f430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f434: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47f434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f438: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47f438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47f43c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47f43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47f440: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x47f440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x47f444: 0x94827d78  lhu         $v0, 0x7D78($a0)
    ctx->pc = 0x47f444u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32120)));
    // 0x47f448: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47f448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47f44c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x47F44Cu;
    {
        const bool branch_taken_0x47f44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F44Cu;
        // 0x47f450: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f44c) {
            ctx->pc = 0x47F458u;
            goto label_47f458;
        }
    }
    ctx->pc = 0x47F454u;
    // 0x47f454: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x47f454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_47f458:
    // 0x47f458: 0xc1dabb2  jal         func_76AEC8
    ctx->pc = 0x47F458u;
    SET_GPR_U32(ctx, 31, 0x47F460u);
    ctx->pc = 0x47F45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F458u;
    // 0x47f45c: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AEC8u, 0x47F458u, 0x47F460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F460u;
label_47f460:
    // 0x47f460: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x47F460u;
    {
        const bool branch_taken_0x47f460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F460u;
        // 0x47f464: 0x325100ff  andi        $s1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f460) {
            ctx->pc = 0x47F4ACu;
            goto label_47f4ac;
        }
    }
    ctx->pc = 0x47F468u;
label_47f468:
    // 0x47f468: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x47f468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f46c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x47f46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f470: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47f470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47f474: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47f474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47f478: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x47f478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x47f47c: 0x94827d78  lhu         $v0, 0x7D78($a0)
    ctx->pc = 0x47f47cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32120)));
    // 0x47f480: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47f480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47f484: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47F484u;
    {
        const bool branch_taken_0x47f484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F484u;
        // 0x47f488: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f484) {
            ctx->pc = 0x47F49Cu;
            goto label_47f49c;
        }
    }
    ctx->pc = 0x47F48Cu;
    // 0x47f48c: 0xc124cc8  jal         func_493320
    ctx->pc = 0x47F48Cu;
    SET_GPR_U32(ctx, 31, 0x47F494u);
    ctx->pc = 0x47F490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F48Cu;
    // 0x47f490: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493320u, 0x47F48Cu, 0x47F494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F494u;
label_47f494:
    // 0x47f494: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x47F494u;
    {
        const bool branch_taken_0x47f494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F494u;
        // 0x47f498: 0x325100ff  andi        $s1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f494) {
            ctx->pc = 0x47F4ACu;
            goto label_47f4ac;
        }
    }
    ctx->pc = 0x47F49Cu;
label_47f49c:
    // 0x47f49c: 0xc124cc8  jal         func_493320
    ctx->pc = 0x47F49Cu;
    SET_GPR_U32(ctx, 31, 0x47F4A4u);
    ctx->pc = 0x47F4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F49Cu;
    // 0x47f4a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493320u, 0x47F49Cu, 0x47F4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F4A4u;
label_47f4a4:
    // 0x47f4a4: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x47f4a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_47f4a8:
    // 0x47f4a8: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x47f4a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_47f4ac:
    // 0x47f4ac: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x47f4acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x47f4b0: 0x1440ff2d  bnez        $v0, . + 4 + (-0xD3 << 2)
    ctx->pc = 0x47F4B0u;
    {
        const bool branch_taken_0x47f4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47F4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F4B0u;
        // 0x47f4b4: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f4b0) {
            ctx->pc = 0x47F168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47f168;
        }
    }
    ctx->pc = 0x47F4B8u;
    // 0x47f4b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x47f4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x47f4bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x47f4bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47f4c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x47f4c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47f4c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x47f4c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47f4c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x47f4c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47f4cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47f4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47f4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x47F4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F4D0u;
        // 0x47f4d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47F4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47F4D8u;
}
