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

// Function: FUN_002cf1d8
// Address: 0x2cf1d8 - 0x2cf320
void FUN_002cf1d8_0x2cf1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002cf1d8_0x2cf1d8");
#endif

    switch (ctx->pc) {
        case 0x2cf210u: goto label_2cf210;
        case 0x2cf228u: goto label_2cf228;
        case 0x2cf230u: goto label_2cf230;
        case 0x2cf240u: goto label_2cf240;
        case 0x2cf254u: goto label_2cf254;
        case 0x2cf268u: goto label_2cf268;
        case 0x2cf274u: goto label_2cf274;
        case 0x2cf284u: goto label_2cf284;
        case 0x2cf2c0u: goto label_2cf2c0;
        case 0x2cf2d4u: goto label_2cf2d4;
        case 0x2cf2e0u: goto label_2cf2e0;
        case 0x2cf2fcu: goto label_2cf2fc;
        case 0x2cf308u: goto label_2cf308;
        default: break;
    }

    ctx->pc = 0x2cf1d8u;

    // 0x2cf1d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cf1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cf1dc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cf1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cf1e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2cf1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2cf1e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cf1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf1e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2cf1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2cf1ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cf1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf1f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2cf1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2cf1f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cf1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cf1f8: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x2cf1f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cf1fc: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x2cf1fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cf200: 0x24080013  addiu       $t0, $zero, 0x13
    ctx->pc = 0x2cf200u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2cf204: 0x8e454338  lw          $a1, 0x4338($s2)
    ctx->pc = 0x2cf204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17208)));
    // 0x2cf208: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CF208u;
    SET_GPR_U32(ctx, 31, 0x2CF210u);
    ctx->pc = 0x2CF20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF208u;
    // 0x2cf20c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CF208u, 0x2CF210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF210u;
label_2cf210:
    // 0x2cf210: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cf210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cf214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf218: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2cf218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf21c: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x2cf21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2cf220: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF220u;
    SET_GPR_U32(ctx, 31, 0x2CF228u);
    ctx->pc = 0x2CF224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF220u;
    // 0x2cf224: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF220u, 0x2CF228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF228u;
label_2cf228:
    // 0x2cf228: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CF228u;
    SET_GPR_U32(ctx, 31, 0x2CF230u);
    ctx->pc = 0x2CF22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF228u;
    // 0x2cf22c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CF228u, 0x2CF230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF230u;
label_2cf230:
    // 0x2cf230: 0x1c400012  bgtz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2CF230u;
    {
        const bool branch_taken_0x2cf230 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x2CF234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF230u;
        // 0x2cf234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf230) {
            ctx->pc = 0x2CF27Cu;
            goto label_2cf27c;
        }
    }
    ctx->pc = 0x2CF238u;
    // 0x2cf238: 0xc0b2eaa  jal         func_2CBAA8
    ctx->pc = 0x2CF238u;
    SET_GPR_U32(ctx, 31, 0x2CF240u);
    ctx->pc = 0x2CF23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF238u;
    // 0x2cf23c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAA8u, 0x2CF238u, 0x2CF240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF240u;
label_2cf240:
    // 0x2cf240: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2cf240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cf244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf248: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x2cf248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2cf24c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF24Cu;
    SET_GPR_U32(ctx, 31, 0x2CF254u);
    ctx->pc = 0x2CF250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF24Cu;
    // 0x2cf250: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF24Cu, 0x2CF254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF254u;
label_2cf254:
    // 0x2cf254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cf254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf258: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2cf258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf25c: 0x2406002a  addiu       $a2, $zero, 0x2A
    ctx->pc = 0x2cf25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x2cf260: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF260u;
    SET_GPR_U32(ctx, 31, 0x2CF268u);
    ctx->pc = 0x2CF264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF260u;
    // 0x2cf264: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF260u, 0x2CF268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF268u;
label_2cf268:
    // 0x2cf268: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cf268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cf26c: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CF26Cu;
    SET_GPR_U32(ctx, 31, 0x2CF274u);
    ctx->pc = 0x2CF270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF26Cu;
    // 0x2cf270: 0x248468b8  addiu       $a0, $a0, 0x68B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CF26Cu, 0x2CF274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF274u;
label_2cf274:
    // 0x2cf274: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2CF274u;
    {
        const bool branch_taken_0x2cf274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF274u;
        // 0x2cf278: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf274) {
            ctx->pc = 0x2CF30Cu;
            goto label_2cf30c;
        }
    }
    ctx->pc = 0x2CF27Cu;
label_2cf27c:
    // 0x2cf27c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CF27Cu;
    SET_GPR_U32(ctx, 31, 0x2CF284u);
    ctx->pc = 0x2CF280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF27Cu;
    // 0x2cf280: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CF27Cu, 0x2CF284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF284u;
label_2cf284:
    // 0x2cf284: 0x28420063  slti        $v0, $v0, 0x63
    ctx->pc = 0x2cf284u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x2cf288: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2CF288u;
    {
        const bool branch_taken_0x2cf288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF288u;
        // 0x2cf28c: 0x24024b94  addiu       $v0, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf288) {
            ctx->pc = 0x2CF2E8u;
            goto label_2cf2e8;
        }
    }
    ctx->pc = 0x2CF290u;
    // 0x2cf290: 0x8e484338  lw          $t0, 0x4338($s2)
    ctx->pc = 0x2cf290u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17208)));
    // 0x2cf294: 0x26030068  addiu       $v1, $s0, 0x68
    ctx->pc = 0x2cf294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x2cf298: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cf298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf29c: 0x1024018  mult        $t0, $t0, $v0
    ctx->pc = 0x2cf29cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x2cf2a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2cf2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf2a4: 0x2406002b  addiu       $a2, $zero, 0x2B
    ctx->pc = 0x2cf2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2cf2a8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cf2a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cf2ac: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x2cf2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x2cf2b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2cf2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cf2b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2cf2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2cf2b8: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF2B8u;
    SET_GPR_U32(ctx, 31, 0x2CF2C0u);
    ctx->pc = 0x2CF2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF2B8u;
    // 0x2cf2bc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF2B8u, 0x2CF2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF2C0u;
label_2cf2c0:
    // 0x2cf2c0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x2cf2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cf2c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cf2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf2c8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2cf2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2cf2cc: 0xc0b4688  jal         func_2D1A20
    ctx->pc = 0x2CF2CCu;
    SET_GPR_U32(ctx, 31, 0x2CF2D4u);
    ctx->pc = 0x2CF2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF2CCu;
    // 0x2cf2d0: 0x24077fff  addiu       $a3, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1A20u, 0x2CF2CCu, 0x2CF2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF2D4u;
label_2cf2d4:
    // 0x2cf2d4: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cf2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cf2d8: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CF2D8u;
    SET_GPR_U32(ctx, 31, 0x2CF2E0u);
    ctx->pc = 0x2CF2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF2D8u;
    // 0x2cf2dc: 0x248468d0  addiu       $a0, $a0, 0x68D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CF2D8u, 0x2CF2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF2E0u;
label_2cf2e0:
    // 0x2cf2e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2CF2E0u;
    {
        const bool branch_taken_0x2cf2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF2E0u;
        // 0x2cf2e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf2e0) {
            ctx->pc = 0x2CF30Cu;
            goto label_2cf30c;
        }
    }
    ctx->pc = 0x2CF2E8u;
label_2cf2e8:
    // 0x2cf2e8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x2cf2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cf2ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cf2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf2f0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2cf2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2cf2f4: 0xc0b4688  jal         func_2D1A20
    ctx->pc = 0x2CF2F4u;
    SET_GPR_U32(ctx, 31, 0x2CF2FCu);
    ctx->pc = 0x2CF2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF2F4u;
    // 0x2cf2f8: 0x24077fff  addiu       $a3, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1A20u, 0x2CF2F4u, 0x2CF2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF2FCu;
label_2cf2fc:
    // 0x2cf2fc: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cf2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cf300: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CF300u;
    SET_GPR_U32(ctx, 31, 0x2CF308u);
    ctx->pc = 0x2CF304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF300u;
    // 0x2cf304: 0x248468e8  addiu       $a0, $a0, 0x68E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CF300u, 0x2CF308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF308u;
label_2cf308:
    // 0x2cf308: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2cf308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2cf30c:
    // 0x2cf30c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2cf30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cf310: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2cf310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cf314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf318: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF318u;
        // 0x2cf31c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF320u;
}
