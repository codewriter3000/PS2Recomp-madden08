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

// Function: sub_007441F8
// Address: 0x7441f8 - 0x7443a8
void sub_007441F8_0x7441f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007441F8_0x7441f8");
#endif

    switch (ctx->pc) {
        case 0x744238u: goto label_744238;
        case 0x744278u: goto label_744278;
        case 0x744280u: goto label_744280;
        case 0x744294u: goto label_744294;
        case 0x7442a8u: goto label_7442a8;
        case 0x7442bcu: goto label_7442bc;
        case 0x7442dcu: goto label_7442dc;
        case 0x7442f0u: goto label_7442f0;
        case 0x744304u: goto label_744304;
        case 0x744350u: goto label_744350;
        default: break;
    }

    ctx->pc = 0x7441f8u;

    // 0x7441f8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7441f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7441fc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x7441fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x744200: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x744200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x744204: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x744204u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744208: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x744208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x74420c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x74420cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x744210: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x744210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744214: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x744214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x744218: 0x269e0120  addiu       $fp, $s4, 0x120
    ctx->pc = 0x744218u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 288));
    // 0x74421c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x74421cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x744220: 0x26830124  addiu       $v1, $s4, 0x124
    ctx->pc = 0x744220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 292));
    // 0x744224: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x744224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x744228: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x744228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x74422c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x74422cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x744230: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x744230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x744234: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x744234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_744238:
    // 0x744238: 0xac60fffc  sw          $zero, -0x4($v1)
    ctx->pc = 0x744238u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 0));
    // 0x74423c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x74423cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x744240: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x744240u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x744244: 0x2c820013  sltiu       $v0, $a0, 0x13
    ctx->pc = 0x744244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x744248: 0x0  nop
    ctx->pc = 0x744248u;
    // NOP
    // 0x74424c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74424Cu;
    {
        const bool branch_taken_0x74424c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74424Cu;
        // 0x744250: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74424c) {
            ctx->pc = 0x744238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744238;
        }
    }
    ctx->pc = 0x744254u;
    // 0x744254: 0x268202e8  addiu       $v0, $s4, 0x2E8
    ctx->pc = 0x744254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 744));
    // 0x744258: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x744258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74425c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x74425cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x744260: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x744260u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x744264: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x744264u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x744268: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x744268u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x74426c: 0x26950124  addiu       $s5, $s4, 0x124
    ctx->pc = 0x74426cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 292));
    // 0x744270: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x744270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744274: 0x0  nop
    ctx->pc = 0x744274u;
    // NOP
label_744278:
    // 0x744278: 0xc1f46d8  jal         func_7D1B60
    ctx->pc = 0x744278u;
    SET_GPR_U32(ctx, 31, 0x744280u);
    ctx->pc = 0x74427Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744278u;
    // 0x74427c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B60u, 0x744278u, 0x744280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744280u;
label_744280:
    // 0x744280: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x744280u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x744284: 0x50560029  beql        $v0, $s6, . + 4 + (0x29 << 2)
    ctx->pc = 0x744284u;
    {
        const bool branch_taken_0x744284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x744284) {
            ctx->pc = 0x744288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x744284u;
            // 0x744288: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74432Cu;
            goto label_74432c;
        }
    }
    ctx->pc = 0x74428Cu;
    // 0x74428c: 0xc151478  jal         func_5451E0
    ctx->pc = 0x74428Cu;
    SET_GPR_U32(ctx, 31, 0x744294u);
    ctx->pc = 0x744290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74428Cu;
    // 0x744290: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x74428Cu, 0x744294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744294u;
label_744294:
    // 0x744294: 0x10570006  beq         $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x744294u;
    {
        const bool branch_taken_0x744294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x744298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744294u;
        // 0x744298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744294) {
            ctx->pc = 0x7442B0u;
            goto label_7442b0;
        }
    }
    ctx->pc = 0x74429Cu;
    // 0x74429c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x74429cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7442a0: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x7442A0u;
    SET_GPR_U32(ctx, 31, 0x7442A8u);
    ctx->pc = 0x7442A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7442A0u;
    // 0x7442a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x7442A0u, 0x7442A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7442A8u;
label_7442a8:
    // 0x7442a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7442A8u;
    {
        const bool branch_taken_0x7442a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7442ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7442A8u;
        // 0x7442ac: 0xae360000  sw          $s6, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7442a8) {
            ctx->pc = 0x7442BCu;
            goto label_7442bc;
        }
    }
    ctx->pc = 0x7442B0u;
label_7442b0:
    // 0x7442b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7442b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7442b4: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x7442B4u;
    SET_GPR_U32(ctx, 31, 0x7442BCu);
    ctx->pc = 0x7442B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7442B4u;
    // 0x7442b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x7442B4u, 0x7442BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7442BCu;
label_7442bc:
    // 0x7442bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7442bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7442c0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x7442c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x7442c4: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x7442c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x7442c8: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7442C8u;
    {
        const bool branch_taken_0x7442c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7442c8) {
            ctx->pc = 0x7442CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7442C8u;
            // 0x7442cc: 0xa2b00000  sb          $s0, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7442D0u;
            goto label_7442d0;
        }
    }
    ctx->pc = 0x7442D0u;
label_7442d0:
    // 0x7442d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7442d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7442d4: 0xc151478  jal         func_5451E0
    ctx->pc = 0x7442D4u;
    SET_GPR_U32(ctx, 31, 0x7442DCu);
    ctx->pc = 0x7442D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7442D4u;
    // 0x7442d8: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x7442D4u, 0x7442DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7442DCu;
label_7442dc:
    // 0x7442dc: 0x10570006  beq         $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x7442DCu;
    {
        const bool branch_taken_0x7442dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x7442E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7442DCu;
        // 0x7442e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7442dc) {
            ctx->pc = 0x7442F8u;
            goto label_7442f8;
        }
    }
    ctx->pc = 0x7442E4u;
    // 0x7442e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7442e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7442e8: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x7442E8u;
    SET_GPR_U32(ctx, 31, 0x7442F0u);
    ctx->pc = 0x7442ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7442E8u;
    // 0x7442ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x7442E8u, 0x7442F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7442F0u;
label_7442f0:
    // 0x7442f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7442F0u;
    {
        const bool branch_taken_0x7442f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7442F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7442F0u;
        // 0x7442f4: 0xae3600c0  sw          $s6, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7442f0) {
            ctx->pc = 0x744304u;
            goto label_744304;
        }
    }
    ctx->pc = 0x7442F8u;
label_7442f8:
    // 0x7442f8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7442f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7442fc: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x7442FCu;
    SET_GPR_U32(ctx, 31, 0x744304u);
    ctx->pc = 0x744300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7442FCu;
    // 0x744300: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x7442FCu, 0x744304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744304u;
label_744304:
    // 0x744304: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x744304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x744308: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x744308u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x74430c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x74430cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x744310: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x744310u;
    {
        const bool branch_taken_0x744310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x744310) {
            ctx->pc = 0x744314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x744310u;
            // 0x744314: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74432Cu;
            goto label_74432c;
        }
    }
    ctx->pc = 0x744318u;
    // 0x744318: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x744318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x74431c: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x74431cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x744320: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x744320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x744324: 0xa0500124  sb          $s0, 0x124($v0)
    ctx->pc = 0x744324u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 292), (uint8_t)GPR_U32(ctx, 16));
    // 0x744328: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x744328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_74432c:
    // 0x74432c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x74432cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x744330: 0x26b50018  addiu       $s5, $s5, 0x18
    ctx->pc = 0x744330u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
    // 0x744334: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x744334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x744338: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x744338u;
    {
        const bool branch_taken_0x744338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744338u;
        // 0x74433c: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744338) {
            ctx->pc = 0x744278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744278;
        }
    }
    ctx->pc = 0x744340u;
    // 0x744340: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x744340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744344: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x744344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x744348: 0x248601c8  addiu       $a2, $a0, 0x1C8
    ctx->pc = 0x744348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 456));
    // 0x74434c: 0x3c0182d  daddu       $v1, $fp, $zero
    ctx->pc = 0x74434cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_744350:
    // 0x744350: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x744350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x744354: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x744354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x744358: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x744358u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x74435c: 0x90820124  lbu         $v0, 0x124($a0)
    ctx->pc = 0x74435cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 292)));
    // 0x744360: 0xa08202ec  sb          $v0, 0x2EC($a0)
    ctx->pc = 0x744360u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 748), (uint8_t)GPR_U32(ctx, 2));
    // 0x744364: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x744364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x744368: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x744368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x74436c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x74436Cu;
    {
        const bool branch_taken_0x74436c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74436Cu;
        // 0x744370: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74436c) {
            ctx->pc = 0x744350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744350;
        }
    }
    ctx->pc = 0x744374u;
    // 0x744374: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x744374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x744378: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x744378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x74437c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x74437cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x744380: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x744380u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x744384: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x744384u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x744388: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x744388u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74438c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x74438cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x744390: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x744390u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x744394: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x744394u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x744398: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x744398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74439c: 0x3e00008  jr          $ra
    ctx->pc = 0x74439Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7443A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74439Cu;
        // 0x7443a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74439Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7443A4u;
    // 0x7443a4: 0x0  nop
    ctx->pc = 0x7443a4u;
    // NOP
}
