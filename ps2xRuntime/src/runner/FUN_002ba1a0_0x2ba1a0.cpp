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

// Function: FUN_002ba1a0
// Address: 0x2ba1a0 - 0x2ba3f0
void FUN_002ba1a0_0x2ba1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ba1a0_0x2ba1a0");
#endif

    switch (ctx->pc) {
        case 0x2ba1f0u: goto label_2ba1f0;
        case 0x2ba200u: goto label_2ba200;
        case 0x2ba210u: goto label_2ba210;
        case 0x2ba224u: goto label_2ba224;
        case 0x2ba234u: goto label_2ba234;
        case 0x2ba244u: goto label_2ba244;
        case 0x2ba254u: goto label_2ba254;
        case 0x2ba270u: goto label_2ba270;
        case 0x2ba280u: goto label_2ba280;
        case 0x2ba290u: goto label_2ba290;
        case 0x2ba2acu: goto label_2ba2ac;
        case 0x2ba2c8u: goto label_2ba2c8;
        case 0x2ba2d8u: goto label_2ba2d8;
        case 0x2ba2e8u: goto label_2ba2e8;
        case 0x2ba2f8u: goto label_2ba2f8;
        case 0x2ba308u: goto label_2ba308;
        case 0x2ba318u: goto label_2ba318;
        case 0x2ba328u: goto label_2ba328;
        case 0x2ba338u: goto label_2ba338;
        case 0x2ba358u: goto label_2ba358;
        case 0x2ba368u: goto label_2ba368;
        case 0x2ba39cu: goto label_2ba39c;
        case 0x2ba3b8u: goto label_2ba3b8;
        case 0x2ba3c8u: goto label_2ba3c8;
        default: break;
    }

    ctx->pc = 0x2ba1a0u;

    // 0x2ba1a0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2ba1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2ba1a4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ba1a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ba1a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ba1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2ba1ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ba1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2ba1b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ba1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ba1b4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ba1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ba1b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ba1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ba1bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ba1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba1c0: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x2ba1c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x2ba1c4: 0x10600082  beqz        $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x2BA1C4u;
    {
        const bool branch_taken_0x2ba1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA1C4u;
        // 0x2ba1c8: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba1c4) {
            ctx->pc = 0x2BA3D0u;
            goto label_2ba3d0;
        }
    }
    ctx->pc = 0x2BA1CCu;
    // 0x2ba1cc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ba1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2ba1d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ba1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ba1d4: 0x24424340  addiu       $v0, $v0, 0x4340
    ctx->pc = 0x2ba1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17216));
    // 0x2ba1d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ba1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ba1dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ba1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ba1e0: 0x800008  jr          $a0
    ctx->pc = 0x2BA1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BA1E8u: goto label_2ba1e8;
            case 0x2BA1F8u: goto label_2ba1f8;
            case 0x2BA208u: goto label_2ba208;
            case 0x2BA218u: goto label_2ba218;
            case 0x2BA23Cu: goto label_2ba23c;
            case 0x2BA24Cu: goto label_2ba24c;
            case 0x2BA25Cu: goto label_2ba25c;
            case 0x2BA278u: goto label_2ba278;
            case 0x2BA288u: goto label_2ba288;
            case 0x2BA298u: goto label_2ba298;
            case 0x2BA2B4u: goto label_2ba2b4;
            case 0x2BA2D0u: goto label_2ba2d0;
            case 0x2BA2E0u: goto label_2ba2e0;
            case 0x2BA2F0u: goto label_2ba2f0;
            case 0x2BA300u: goto label_2ba300;
            case 0x2BA310u: goto label_2ba310;
            case 0x2BA320u: goto label_2ba320;
            case 0x2BA330u: goto label_2ba330;
            case 0x2BA340u: goto label_2ba340;
            case 0x2BA360u: goto label_2ba360;
            case 0x2BA370u: goto label_2ba370;
            case 0x2BA3A4u: goto label_2ba3a4;
            case 0x2BA3C0u: goto label_2ba3c0;
            case 0x2BA3D0u: goto label_2ba3d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA1E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BA1E8u;
label_2ba1e8:
    // 0x2ba1e8: 0xc0ae3e0  jal         func_2B8F80
    ctx->pc = 0x2BA1E8u;
    SET_GPR_U32(ctx, 31, 0x2BA1F0u);
    ctx->pc = 0x2B8F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8F80u, 0x2BA1E8u, 0x2BA1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA1F0u;
label_2ba1f0:
    // 0x2ba1f0: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x2BA1F0u;
    {
        const bool branch_taken_0x2ba1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA1F0u;
        // 0x2ba1f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba1f0) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA1F8u;
label_2ba1f8:
    // 0x2ba1f8: 0xc0ae44a  jal         func_2B9128
    ctx->pc = 0x2BA1F8u;
    SET_GPR_U32(ctx, 31, 0x2BA200u);
    ctx->pc = 0x2B9128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9128u, 0x2BA1F8u, 0x2BA200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA200u;
label_2ba200:
    // 0x2ba200: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x2BA200u;
    {
        const bool branch_taken_0x2ba200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA200u;
        // 0x2ba204: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba200) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA208u;
label_2ba208:
    // 0x2ba208: 0xc0ae45e  jal         func_2B9178
    ctx->pc = 0x2BA208u;
    SET_GPR_U32(ctx, 31, 0x2BA210u);
    ctx->pc = 0x2B9178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9178u, 0x2BA208u, 0x2BA210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA210u;
label_2ba210:
    // 0x2ba210: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x2BA210u;
    {
        const bool branch_taken_0x2ba210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA210u;
        // 0x2ba214: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba210) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA218u;
label_2ba218:
    // 0x2ba218: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ba218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ba21c: 0xc0ae6ea  jal         func_2B9BA8
    ctx->pc = 0x2BA21Cu;
    SET_GPR_U32(ctx, 31, 0x2BA224u);
    ctx->pc = 0x2BA220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA21Cu;
    // 0x2ba220: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BA8u, 0x2BA21Cu, 0x2BA224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA224u;
label_2ba224:
    // 0x2ba224: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ba224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ba228: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2ba228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ba22c: 0xc0ae460  jal         func_2B9180
    ctx->pc = 0x2BA22Cu;
    SET_GPR_U32(ctx, 31, 0x2BA234u);
    ctx->pc = 0x2BA230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA22Cu;
    // 0x2ba230: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9180u, 0x2BA22Cu, 0x2BA234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA234u;
label_2ba234:
    // 0x2ba234: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x2BA234u;
    {
        const bool branch_taken_0x2ba234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA234u;
        // 0x2ba238: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba234) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA23Cu;
label_2ba23c:
    // 0x2ba23c: 0xc0ae48a  jal         func_2B9228
    ctx->pc = 0x2BA23Cu;
    SET_GPR_U32(ctx, 31, 0x2BA244u);
    ctx->pc = 0x2BA240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA23Cu;
    // 0x2ba240: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9228u, 0x2BA23Cu, 0x2BA244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA244u;
label_2ba244:
    // 0x2ba244: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x2BA244u;
    {
        const bool branch_taken_0x2ba244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA244u;
        // 0x2ba248: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba244) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA24Cu;
label_2ba24c:
    // 0x2ba24c: 0xc0ae4a2  jal         func_2B9288
    ctx->pc = 0x2BA24Cu;
    SET_GPR_U32(ctx, 31, 0x2BA254u);
    ctx->pc = 0x2BA250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA24Cu;
    // 0x2ba250: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9288u, 0x2BA24Cu, 0x2BA254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA254u;
label_2ba254:
    // 0x2ba254: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x2BA254u;
    {
        const bool branch_taken_0x2ba254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA254u;
        // 0x2ba258: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba254) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA25Cu;
label_2ba25c:
    // 0x2ba25c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ba25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ba260: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x2ba260u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ba264: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2ba264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ba268: 0xc0ae4ba  jal         func_2B92E8
    ctx->pc = 0x2BA268u;
    SET_GPR_U32(ctx, 31, 0x2BA270u);
    ctx->pc = 0x2BA26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA268u;
    // 0x2ba26c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B92E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B92E8u, 0x2BA268u, 0x2BA270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA270u;
label_2ba270:
    // 0x2ba270: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x2BA270u;
    {
        const bool branch_taken_0x2ba270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA270u;
        // 0x2ba274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba270) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA278u;
label_2ba278:
    // 0x2ba278: 0xc0ae4e2  jal         func_2B9388
    ctx->pc = 0x2BA278u;
    SET_GPR_U32(ctx, 31, 0x2BA280u);
    ctx->pc = 0x2B9388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9388u, 0x2BA278u, 0x2BA280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA280u;
label_2ba280:
    // 0x2ba280: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2BA280u;
    {
        const bool branch_taken_0x2ba280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA280u;
        // 0x2ba284: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba280) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA288u;
label_2ba288:
    // 0x2ba288: 0xc0ae4e4  jal         func_2B9390
    ctx->pc = 0x2BA288u;
    SET_GPR_U32(ctx, 31, 0x2BA290u);
    ctx->pc = 0x2BA28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA288u;
    // 0x2ba28c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9390u, 0x2BA288u, 0x2BA290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA290u;
label_2ba290:
    // 0x2ba290: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2BA290u;
    {
        const bool branch_taken_0x2ba290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA290u;
        // 0x2ba294: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba290) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA298u;
label_2ba298:
    // 0x2ba298: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ba298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ba29c: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x2ba29cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ba2a0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2ba2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ba2a4: 0xc0ae522  jal         func_2B9488
    ctx->pc = 0x2BA2A4u;
    SET_GPR_U32(ctx, 31, 0x2BA2ACu);
    ctx->pc = 0x2BA2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA2A4u;
    // 0x2ba2a8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9488u, 0x2BA2A4u, 0x2BA2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA2ACu;
label_2ba2ac:
    // 0x2ba2ac: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2BA2ACu;
    {
        const bool branch_taken_0x2ba2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA2ACu;
        // 0x2ba2b0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba2ac) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA2B4u;
label_2ba2b4:
    // 0x2ba2b4: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x2ba2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2ba2b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ba2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ba2bc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2ba2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ba2c0: 0xc0ae53a  jal         func_2B94E8
    ctx->pc = 0x2BA2C0u;
    SET_GPR_U32(ctx, 31, 0x2BA2C8u);
    ctx->pc = 0x2BA2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA2C0u;
    // 0x2ba2c4: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B94E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B94E8u, 0x2BA2C0u, 0x2BA2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA2C8u;
label_2ba2c8:
    // 0x2ba2c8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2BA2C8u;
    {
        const bool branch_taken_0x2ba2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA2C8u;
        // 0x2ba2cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba2c8) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA2D0u;
label_2ba2d0:
    // 0x2ba2d0: 0xc0ae66a  jal         func_2B99A8
    ctx->pc = 0x2BA2D0u;
    SET_GPR_U32(ctx, 31, 0x2BA2D8u);
    ctx->pc = 0x2B99A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B99A8u, 0x2BA2D0u, 0x2BA2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA2D8u;
label_2ba2d8:
    // 0x2ba2d8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2BA2D8u;
    {
        const bool branch_taken_0x2ba2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA2D8u;
        // 0x2ba2dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba2d8) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA2E0u;
label_2ba2e0:
    // 0x2ba2e0: 0xc0ae6d0  jal         func_2B9B40
    ctx->pc = 0x2BA2E0u;
    SET_GPR_U32(ctx, 31, 0x2BA2E8u);
    ctx->pc = 0x2BA2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA2E0u;
    // 0x2ba2e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9B40u, 0x2BA2E0u, 0x2BA2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA2E8u;
label_2ba2e8:
    // 0x2ba2e8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2BA2E8u;
    {
        const bool branch_taken_0x2ba2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA2E8u;
        // 0x2ba2ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba2e8) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA2F0u;
label_2ba2f0:
    // 0x2ba2f0: 0xc0ae718  jal         func_2B9C60
    ctx->pc = 0x2BA2F0u;
    SET_GPR_U32(ctx, 31, 0x2BA2F8u);
    ctx->pc = 0x2BA2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA2F0u;
    // 0x2ba2f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C60u, 0x2BA2F0u, 0x2BA2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA2F8u;
label_2ba2f8:
    // 0x2ba2f8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2BA2F8u;
    {
        const bool branch_taken_0x2ba2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA2F8u;
        // 0x2ba2fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba2f8) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA300u;
label_2ba300:
    // 0x2ba300: 0xc0ae738  jal         func_2B9CE0
    ctx->pc = 0x2BA300u;
    SET_GPR_U32(ctx, 31, 0x2BA308u);
    ctx->pc = 0x2B9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9CE0u, 0x2BA300u, 0x2BA308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA308u;
label_2ba308:
    // 0x2ba308: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2BA308u;
    {
        const bool branch_taken_0x2ba308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA308u;
        // 0x2ba30c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba308) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA310u;
label_2ba310:
    // 0x2ba310: 0xc0ae7b2  jal         func_2B9EC8
    ctx->pc = 0x2BA310u;
    SET_GPR_U32(ctx, 31, 0x2BA318u);
    ctx->pc = 0x2B9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9EC8u, 0x2BA310u, 0x2BA318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA318u;
label_2ba318:
    // 0x2ba318: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2BA318u;
    {
        const bool branch_taken_0x2ba318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA318u;
        // 0x2ba31c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba318) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA320u;
label_2ba320:
    // 0x2ba320: 0xc0a714e  jal         func_29C538
    ctx->pc = 0x2BA320u;
    SET_GPR_U32(ctx, 31, 0x2BA328u);
    ctx->pc = 0x29C538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C538u, 0x2BA320u, 0x2BA328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA328u;
label_2ba328:
    // 0x2ba328: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2BA328u;
    {
        const bool branch_taken_0x2ba328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA328u;
        // 0x2ba32c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba328) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA330u;
label_2ba330:
    // 0x2ba330: 0xc0ae826  jal         func_2BA098
    ctx->pc = 0x2BA330u;
    SET_GPR_U32(ctx, 31, 0x2BA338u);
    ctx->pc = 0x2BA334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA330u;
    // 0x2ba334: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA098u, 0x2BA330u, 0x2BA338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA338u;
label_2ba338:
    // 0x2ba338: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2BA338u;
    {
        const bool branch_taken_0x2ba338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA338u;
        // 0x2ba33c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba338) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA340u;
label_2ba340:
    // 0x2ba340: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ba340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ba344: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ba344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ba348: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ba348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2ba34c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2ba34cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ba350: 0xc0ae82e  jal         func_2BA0B8
    ctx->pc = 0x2BA350u;
    SET_GPR_U32(ctx, 31, 0x2BA358u);
    ctx->pc = 0x2BA354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA350u;
    // 0x2ba354: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA0B8u, 0x2BA350u, 0x2BA358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA358u;
label_2ba358:
    // 0x2ba358: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2BA358u;
    {
        const bool branch_taken_0x2ba358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA358u;
        // 0x2ba35c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba358) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA360u;
label_2ba360:
    // 0x2ba360: 0xc0ae572  jal         func_2B95C8
    ctx->pc = 0x2BA360u;
    SET_GPR_U32(ctx, 31, 0x2BA368u);
    ctx->pc = 0x2B95C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B95C8u, 0x2BA360u, 0x2BA368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA368u;
label_2ba368:
    // 0x2ba368: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2BA368u;
    {
        const bool branch_taken_0x2ba368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA368u;
        // 0x2ba36c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba368) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA370u;
label_2ba370:
    // 0x2ba370: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ba370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ba374: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ba374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ba378: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ba378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ba37c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ba37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ba380: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2ba380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2ba384: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ba384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2ba388: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2ba388u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ba38c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2ba38cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ba390: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2ba390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2ba394: 0xc0ae58c  jal         func_2B9630
    ctx->pc = 0x2BA394u;
    SET_GPR_U32(ctx, 31, 0x2BA39Cu);
    ctx->pc = 0x2BA398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA394u;
    // 0x2ba398: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9630u, 0x2BA394u, 0x2BA39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA39Cu;
label_2ba39c:
    // 0x2ba39c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2BA39Cu;
    {
        const bool branch_taken_0x2ba39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA39Cu;
        // 0x2ba3a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba39c) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA3A4u;
label_2ba3a4:
    // 0x2ba3a4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2ba3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2ba3a8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2ba3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ba3ac: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2ba3acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2ba3b0: 0xc0ae61c  jal         func_2B9870
    ctx->pc = 0x2BA3B0u;
    SET_GPR_U32(ctx, 31, 0x2BA3B8u);
    ctx->pc = 0x2BA3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA3B0u;
    // 0x2ba3b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9870u, 0x2BA3B0u, 0x2BA3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA3B8u;
label_2ba3b8:
    // 0x2ba3b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2BA3B8u;
    {
        const bool branch_taken_0x2ba3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA3B8u;
        // 0x2ba3bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba3b8) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA3C0u;
label_2ba3c0:
    // 0x2ba3c0: 0xc0ae906  jal         func_2BA418
    ctx->pc = 0x2BA3C0u;
    SET_GPR_U32(ctx, 31, 0x2BA3C8u);
    ctx->pc = 0x2BA418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA418u, 0x2BA3C0u, 0x2BA3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA3C8u;
label_2ba3c8:
    // 0x2ba3c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BA3C8u;
    {
        const bool branch_taken_0x2ba3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA3C8u;
        // 0x2ba3cc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba3c8) {
            ctx->pc = 0x2BA3D8u;
            goto label_2ba3d8;
        }
    }
    ctx->pc = 0x2BA3D0u;
label_2ba3d0:
    // 0x2ba3d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BA3D0u;
    {
        const bool branch_taken_0x2ba3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA3D0u;
        // 0x2ba3d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba3d0) {
            ctx->pc = 0x2BA3DCu;
            goto label_2ba3dc;
        }
    }
    ctx->pc = 0x2BA3D8u;
label_2ba3d8:
    // 0x2ba3d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ba3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ba3dc:
    // 0x2ba3dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ba3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ba3e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ba3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ba3e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ba3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA3E8u;
        // 0x2ba3ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA3F0u;
}
