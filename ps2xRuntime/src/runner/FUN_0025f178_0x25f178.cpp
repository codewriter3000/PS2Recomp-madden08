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

// Function: FUN_0025f178
// Address: 0x25f178 - 0x25f308
void FUN_0025f178_0x25f178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025f178_0x25f178");
#endif

    switch (ctx->pc) {
        case 0x25f1d4u: goto label_25f1d4;
        case 0x25f21cu: goto label_25f21c;
        case 0x25f238u: goto label_25f238;
        case 0x25f248u: goto label_25f248;
        case 0x25f280u: goto label_25f280;
        case 0x25f288u: goto label_25f288;
        case 0x25f290u: goto label_25f290;
        case 0x25f2a8u: goto label_25f2a8;
        case 0x25f2c0u: goto label_25f2c0;
        case 0x25f2c8u: goto label_25f2c8;
        case 0x25f2dcu: goto label_25f2dc;
        default: break;
    }

    ctx->pc = 0x25f178u;

    // 0x25f178: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x25f178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x25f17c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x25f17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x25f180: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25f180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25f184: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25f184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f188: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x25f188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x25f18c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x25f18cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f190: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x25f190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x25f194: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x25f194u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f198: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x25f198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x25f19c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x25f19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x25f1a0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x25f1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x25f1a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25f1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25f1a8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25f1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25f1ac: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x25F1ACu;
    {
        const bool branch_taken_0x25f1ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1ACu;
        // 0x25f1b0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f1ac) {
            ctx->pc = 0x25F1DCu;
            goto label_25f1dc;
        }
    }
    ctx->pc = 0x25F1B4u;
    // 0x25f1b4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25f1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25f1b8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x25f1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x25f1bc: 0x244251a8  addiu       $v0, $v0, 0x51A8
    ctx->pc = 0x25f1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20904));
    // 0x25f1c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25f1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f1c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25f1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25f1c8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x25f1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f1cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25F1CCu;
    SET_GPR_U32(ctx, 31, 0x25F1D4u);
    ctx->pc = 0x25F1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F1CCu;
    // 0x25f1d0: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25F1CCu, 0x25F1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F1D4u;
label_25f1d4:
    // 0x25f1d4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x25F1D4u;
    {
        const bool branch_taken_0x25f1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1D4u;
        // 0x25f1d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f1d4) {
            ctx->pc = 0x25F2E0u;
            goto label_25f2e0;
        }
    }
    ctx->pc = 0x25F1DCu;
label_25f1dc:
    // 0x25f1dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25f1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f1e0: 0x14820033  bne         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x25F1E0u;
    {
        const bool branch_taken_0x25f1e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x25F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1E0u;
        // 0x25f1e4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f1e0) {
            ctx->pc = 0x25F2B0u;
            goto label_25f2b0;
        }
    }
    ctx->pc = 0x25F1E8u;
    // 0x25f1e8: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x25f1e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25f1ec: 0x3c110016  lui         $s1, 0x16
    ctx->pc = 0x25f1ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22 << 16));
    // 0x25f1f0: 0xb08018  mult        $s0, $a1, $s0
    ctx->pc = 0x25f1f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x25f1f4: 0x263181e0  addiu       $s1, $s1, -0x7E20
    ctx->pc = 0x25f1f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935008));
    // 0x25f1f8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x25f1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x25f1fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25f1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f200: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x25f200u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f204: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25f204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f208: 0x24a580d0  addiu       $a1, $a1, -0x7F30
    ctx->pc = 0x25f208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934736));
    // 0x25f20c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x25f20cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f210: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x25f210u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x25f214: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25F214u;
    SET_GPR_U32(ctx, 31, 0x25F21Cu);
    ctx->pc = 0x25F218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F214u;
    // 0x25f218: 0x8e470000  lw          $a3, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25F214u, 0x25F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F21Cu;
label_25f21c:
    // 0x25f21c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x25f21cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f220: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x25f220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25f224: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x25f224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25f228: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x25F228u;
    {
        const bool branch_taken_0x25f228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x25F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F228u;
        // 0x25f22c: 0x26500004  addiu       $s0, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f228) {
            ctx->pc = 0x25F278u;
            goto label_25f278;
        }
    }
    ctx->pc = 0x25F230u;
    // 0x25f230: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x25f230u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25f234: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x25f234u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25f238:
    // 0x25f238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25f238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f23c: 0x26c580d0  addiu       $a1, $s6, -0x7F30
    ctx->pc = 0x25f23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294934736));
    // 0x25f240: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25F240u;
    SET_GPR_U32(ctx, 31, 0x25F248u);
    ctx->pc = 0x25F244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F240u;
    // 0x25f244: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25F240u, 0x25F248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F248u;
label_25f248:
    // 0x25f248: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x25f248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25f24c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25f24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f250: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x25f250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25f254: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25F254u;
    {
        const bool branch_taken_0x25f254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25f254) {
            ctx->pc = 0x25F258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F254u;
            // 0x25f258: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F25Cu;
            goto label_25f25c;
        }
    }
    ctx->pc = 0x25F25Cu;
label_25f25c:
    // 0x25f25c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x25f25cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x25f260: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x25f260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25f264: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25F264u;
    {
        const bool branch_taken_0x25f264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x25F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F264u;
        // 0x25f268: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f264) {
            ctx->pc = 0x25F278u;
            goto label_25f278;
        }
    }
    ctx->pc = 0x25F26Cu;
    // 0x25f26c: 0x2e620005  sltiu       $v0, $s3, 0x5
    ctx->pc = 0x25f26cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x25f270: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x25F270u;
    {
        const bool branch_taken_0x25f270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25f270) {
            ctx->pc = 0x25F274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F270u;
            // 0x25f274: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25f238;
        }
    }
    ctx->pc = 0x25F278u;
label_25f278:
    // 0x25f278: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x25F278u;
    SET_GPR_U32(ctx, 31, 0x25F280u);
    ctx->pc = 0x25F27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F278u;
    // 0x25f27c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x25F278u, 0x25F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F280u;
label_25f280:
    // 0x25f280: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x25F280u;
    SET_GPR_U32(ctx, 31, 0x25F288u);
    ctx->pc = 0x25F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F280u;
    // 0x25f284: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x25F280u, 0x25F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F288u;
label_25f288:
    // 0x25f288: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x25F288u;
    SET_GPR_U32(ctx, 31, 0x25F290u);
    ctx->pc = 0x25F28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F288u;
    // 0x25f28c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x25F288u, 0x25F290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F290u;
label_25f290:
    // 0x25f290: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25f290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f294: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25f294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f298: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x25f298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f29c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x25f29cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f2a0: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x25F2A0u;
    SET_GPR_U32(ctx, 31, 0x25F2A8u);
    ctx->pc = 0x25F2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F2A0u;
    // 0x25f2a4: 0x82802a  slt         $s0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x25F2A0u, 0x25F2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F2A8u;
label_25f2a8:
    // 0x25f2a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x25F2A8u;
    {
        const bool branch_taken_0x25f2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2A8u;
        // 0x25f2ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f2a8) {
            ctx->pc = 0x25F2E0u;
            goto label_25f2e0;
        }
    }
    ctx->pc = 0x25F2B0u;
label_25f2b0:
    // 0x25f2b0: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x25F2B0u;
    {
        const bool branch_taken_0x25f2b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x25F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2B0u;
        // 0x25f2b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f2b0) {
            ctx->pc = 0x25F2E0u;
            goto label_25f2e0;
        }
    }
    ctx->pc = 0x25F2B8u;
    // 0x25f2b8: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x25F2B8u;
    SET_GPR_U32(ctx, 31, 0x25F2C0u);
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x25F2B8u, 0x25F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F2C0u;
label_25f2c0:
    // 0x25f2c0: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x25F2C0u;
    SET_GPR_U32(ctx, 31, 0x25F2C8u);
    ctx->pc = 0x25F2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F2C0u;
    // 0x25f2c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x25F2C0u, 0x25F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F2C8u;
label_25f2c8:
    // 0x25f2c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25f2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f2cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x25f2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f2d0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x25f2d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f2d4: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x25F2D4u;
    SET_GPR_U32(ctx, 31, 0x25F2DCu);
    ctx->pc = 0x25F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F2D4u;
    // 0x25f2d8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x25F2D4u, 0x25F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F2DCu;
label_25f2dc:
    // 0x25f2dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25f2dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f2e0:
    // 0x25f2e0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x25f2e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25f2e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x25f2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25f2e8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x25f2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25f2ec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x25f2ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25f2f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25f2f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25f2f4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x25f2f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25f2f8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x25f2f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f2fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25f2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f300: 0x3e00008  jr          $ra
    ctx->pc = 0x25F300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F300u;
        // 0x25f304: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F308u;
}
