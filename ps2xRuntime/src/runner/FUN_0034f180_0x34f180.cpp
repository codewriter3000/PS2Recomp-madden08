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

// Function: FUN_0034f180
// Address: 0x34f180 - 0x34f364
void FUN_0034f180_0x34f180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034f180_0x34f180");
#endif

    switch (ctx->pc) {
        case 0x34f1f4u: goto label_34f1f4;
        case 0x34f208u: goto label_34f208;
        case 0x34f214u: goto label_34f214;
        case 0x34f228u: goto label_34f228;
        case 0x34f23cu: goto label_34f23c;
        case 0x34f250u: goto label_34f250;
        case 0x34f260u: goto label_34f260;
        case 0x34f288u: goto label_34f288;
        case 0x34f29cu: goto label_34f29c;
        case 0x34f2c0u: goto label_34f2c0;
        case 0x34f2d4u: goto label_34f2d4;
        case 0x34f2f0u: goto label_34f2f0;
        case 0x34f304u: goto label_34f304;
        case 0x34f328u: goto label_34f328;
        case 0x34f338u: goto label_34f338;
        default: break;
    }

    ctx->pc = 0x34f180u;

    // 0x34f180: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x34f180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x34f184: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34f184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x34f188: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x34f188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x34f18c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34f18cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x34f190: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x34f190u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x34f194: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x34f194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x34f198: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x34f198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x34f19c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34f19cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f1a0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x34f1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x34f1a4: 0x24428d40  addiu       $v0, $v0, -0x72C0
    ctx->pc = 0x34f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937920));
    // 0x34f1a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34f1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34f1ac: 0x24638d10  addiu       $v1, $v1, -0x72F0
    ctx->pc = 0x34f1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937872));
    // 0x34f1b0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x34f1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x34f1b4: 0x24c68d60  addiu       $a2, $a2, -0x72A0
    ctx->pc = 0x34f1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937952));
    // 0x34f1b8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x34f1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x34f1bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x34f1bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f1c0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x34f1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x34f1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34f1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34f1c8: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x34f1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x34f1cc: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x34f1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x34f1d0: 0xae260004  sw          $a2, 0x4($s1)
    ctx->pc = 0x34f1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    // 0x34f1d4: 0x8e2500dc  lw          $a1, 0xDC($s1)
    ctx->pc = 0x34f1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
    // 0x34f1d8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34f1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34f1dc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34f1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34f1e0: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x34f1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x34f1e4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34f1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x34f1e8: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x34f1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x34f1ec: 0xc115f0c  jal         func_457C30
    ctx->pc = 0x34F1ECu;
    SET_GPR_U32(ctx, 31, 0x34F1F4u);
    ctx->pc = 0x34F1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F1ECu;
    // 0x34f1f0: 0x8c500014  lw          $s0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x34F1ECu, 0x34F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F1F4u;
label_34f1f4:
    // 0x34f1f4: 0x3c067072  lui         $a2, 0x7072
    ctx->pc = 0x34f1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28786 << 16));
    // 0x34f1f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f1fc: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x34f1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x34f200: 0xc0d5d16  jal         func_357458
    ctx->pc = 0x34F200u;
    SET_GPR_U32(ctx, 31, 0x34F208u);
    ctx->pc = 0x34F204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F200u;
    // 0x34f204: 0x34c66976  ori         $a2, $a2, 0x6976 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)26998);
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x34F200u, 0x34F208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F208u;
label_34f208:
    // 0x34f208: 0x262400e8  addiu       $a0, $s1, 0xE8
    ctx->pc = 0x34f208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 232));
    // 0x34f20c: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x34F20Cu;
    SET_GPR_U32(ctx, 31, 0x34F214u);
    ctx->pc = 0x34F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F20Cu;
    // 0x34f210: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x34F20Cu, 0x34F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F214u;
label_34f214:
    // 0x34f214: 0x8e2400e4  lw          $a0, 0xE4($s1)
    ctx->pc = 0x34f214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
    // 0x34f218: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34F218u;
    {
        const bool branch_taken_0x34f218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f218) {
            ctx->pc = 0x34F21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F218u;
            // 0x34f21c: 0x8e2400e0  lw          $a0, 0xE0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F22Cu;
            goto label_34f22c;
        }
    }
    ctx->pc = 0x34F220u;
    // 0x34f220: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34F220u;
    SET_GPR_U32(ctx, 31, 0x34F228u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F220u, 0x34F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F228u;
label_34f228:
    // 0x34f228: 0x8e2400e0  lw          $a0, 0xE0($s1)
    ctx->pc = 0x34f228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
label_34f22c:
    // 0x34f22c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x34F22Cu;
    {
        const bool branch_taken_0x34f22c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f22c) {
            ctx->pc = 0x34F230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F22Cu;
            // 0x34f230: 0x8e2400dc  lw          $a0, 0xDC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F240u;
            goto label_34f240;
        }
    }
    ctx->pc = 0x34F234u;
    // 0x34f234: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34F234u;
    SET_GPR_U32(ctx, 31, 0x34F23Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F234u, 0x34F23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F23Cu;
label_34f23c:
    // 0x34f23c: 0x8e2400dc  lw          $a0, 0xDC($s1)
    ctx->pc = 0x34f23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_34f240:
    // 0x34f240: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34F240u;
    {
        const bool branch_taken_0x34f240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F240u;
        // 0x34f244: 0x26300074  addiu       $s0, $s1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f240) {
            ctx->pc = 0x34F250u;
            goto label_34f250;
        }
    }
    ctx->pc = 0x34F248u;
    // 0x34f248: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34F248u;
    SET_GPR_U32(ctx, 31, 0x34F250u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F248u, 0x34F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F250u;
label_34f250:
    // 0x34f250: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x34f250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34f254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f258: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x34F258u;
    SET_GPR_U32(ctx, 31, 0x34F260u);
    ctx->pc = 0x34F25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F258u;
    // 0x34f25c: 0x32570001  andi        $s7, $s2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x34F258u, 0x34F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F260u;
label_34f260:
    // 0x34f260: 0x2632005c  addiu       $s2, $s1, 0x5C
    ctx->pc = 0x34f260u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x34f264: 0x26330044  addiu       $s3, $s1, 0x44
    ctx->pc = 0x34f264u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    // 0x34f268: 0x2634002c  addiu       $s4, $s1, 0x2C
    ctx->pc = 0x34f268u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x34f26c: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x34f26cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
    // 0x34f270: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x34F270u;
    {
        const bool branch_taken_0x34f270 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F270u;
        // 0x34f274: 0x3c16008a  lui         $s6, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f270) {
            ctx->pc = 0x34F2A4u;
            goto label_34f2a4;
        }
    }
    ctx->pc = 0x34F278u;
    // 0x34f278: 0x1250000a  beq         $s2, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x34F278u;
    {
        const bool branch_taken_0x34f278 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x34f278) {
            ctx->pc = 0x34F2A4u;
            goto label_34f2a4;
        }
    }
    ctx->pc = 0x34F280u;
    // 0x34f280: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x34f280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x34f284: 0x0  nop
    ctx->pc = 0x34f284u;
    // NOP
label_34f288:
    // 0x34f288: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x34f288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34f28c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34F28Cu;
    {
        const bool branch_taken_0x34f28c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f28c) {
            ctx->pc = 0x34F29Cu;
            goto label_34f29c;
        }
    }
    ctx->pc = 0x34F294u;
    // 0x34f294: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34F294u;
    SET_GPR_U32(ctx, 31, 0x34F29Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F294u, 0x34F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F29Cu;
label_34f29c:
    // 0x34f29c: 0x5650fffa  bnel        $s2, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x34F29Cu;
    {
        const bool branch_taken_0x34f29c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        if (branch_taken_0x34f29c) {
            ctx->pc = 0x34F2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F29Cu;
            // 0x34f2a0: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34f288;
        }
    }
    ctx->pc = 0x34F2A4u;
label_34f2a4:
    // 0x34f2a4: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x34F2A4u;
    {
        const bool branch_taken_0x34f2a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f2a4) {
            ctx->pc = 0x34F2DCu;
            goto label_34f2dc;
        }
    }
    ctx->pc = 0x34F2ACu;
    // 0x34f2ac: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x34f2acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f2b0: 0x1270000a  beq         $s3, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x34F2B0u;
    {
        const bool branch_taken_0x34f2b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        if (branch_taken_0x34f2b0) {
            ctx->pc = 0x34F2DCu;
            goto label_34f2dc;
        }
    }
    ctx->pc = 0x34F2B8u;
    // 0x34f2b8: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x34f2b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x34f2bc: 0x0  nop
    ctx->pc = 0x34f2bcu;
    // NOP
label_34f2c0:
    // 0x34f2c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x34f2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34f2c4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34F2C4u;
    {
        const bool branch_taken_0x34f2c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f2c4) {
            ctx->pc = 0x34F2D4u;
            goto label_34f2d4;
        }
    }
    ctx->pc = 0x34F2CCu;
    // 0x34f2cc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34F2CCu;
    SET_GPR_U32(ctx, 31, 0x34F2D4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F2CCu, 0x34F2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F2D4u;
label_34f2d4:
    // 0x34f2d4: 0x5670fffa  bnel        $s3, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x34F2D4u;
    {
        const bool branch_taken_0x34f2d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        if (branch_taken_0x34f2d4) {
            ctx->pc = 0x34F2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F2D4u;
            // 0x34f2d8: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F2C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34f2c0;
        }
    }
    ctx->pc = 0x34F2DCu;
label_34f2dc:
    // 0x34f2dc: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x34F2DCu;
    {
        const bool branch_taken_0x34f2dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F2DCu;
        // 0x34f2e0: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f2dc) {
            ctx->pc = 0x34F30Cu;
            goto label_34f30c;
        }
    }
    ctx->pc = 0x34F2E4u;
    // 0x34f2e4: 0x1290000a  beq         $s4, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x34F2E4u;
    {
        const bool branch_taken_0x34f2e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        ctx->pc = 0x34F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F2E4u;
        // 0x34f2e8: 0x26a25978  addiu       $v0, $s5, 0x5978 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 22904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f2e4) {
            ctx->pc = 0x34F310u;
            goto label_34f310;
        }
    }
    ctx->pc = 0x34F2ECu;
    // 0x34f2ec: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x34f2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_34f2f0:
    // 0x34f2f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x34f2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34f2f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34F2F4u;
    {
        const bool branch_taken_0x34f2f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f2f4) {
            ctx->pc = 0x34F304u;
            goto label_34f304;
        }
    }
    ctx->pc = 0x34F2FCu;
    // 0x34f2fc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x34F2FCu;
    SET_GPR_U32(ctx, 31, 0x34F304u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34F2FCu, 0x34F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F304u;
label_34f304:
    // 0x34f304: 0x1690fffa  bne         $s4, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x34F304u;
    {
        const bool branch_taken_0x34f304 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        ctx->pc = 0x34F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F304u;
        // 0x34f308: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f304) {
            ctx->pc = 0x34F2F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34f2f0;
        }
    }
    ctx->pc = 0x34F30Cu;
label_34f30c:
    // 0x34f30c: 0x26a25978  addiu       $v0, $s5, 0x5978
    ctx->pc = 0x34f30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 22904));
label_34f310:
    // 0x34f310: 0x26c38a88  addiu       $v1, $s6, -0x7578
    ctx->pc = 0x34f310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937224));
    // 0x34f314: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x34f314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    // 0x34f318: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34f318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f31c: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x34f31cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x34f320: 0xc0dcb58  jal         func_372D60
    ctx->pc = 0x34F320u;
    SET_GPR_U32(ctx, 31, 0x34F328u);
    ctx->pc = 0x34F324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F320u;
    // 0x34f324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372D60u, 0x34F320u, 0x34F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F328u;
label_34f328:
    // 0x34f328: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x34F328u;
    {
        const bool branch_taken_0x34f328 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F328u;
        // 0x34f32c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f328) {
            ctx->pc = 0x34F33Cu;
            goto label_34f33c;
        }
    }
    ctx->pc = 0x34F330u;
    // 0x34f330: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x34F330u;
    SET_GPR_U32(ctx, 31, 0x34F338u);
    ctx->pc = 0x34F334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F330u;
    // 0x34f334: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x34F330u, 0x34F338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F338u;
label_34f338:
    // 0x34f338: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x34f338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34f33c:
    // 0x34f33c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x34f33cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x34f340: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x34f340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34f344: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x34f344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34f348: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34f348u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34f34c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x34f34cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34f350: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x34f350u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34f354: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x34f354u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34f358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34f35c: 0x3e00008  jr          $ra
    ctx->pc = 0x34F35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F35Cu;
        // 0x34f360: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F364u;
}
