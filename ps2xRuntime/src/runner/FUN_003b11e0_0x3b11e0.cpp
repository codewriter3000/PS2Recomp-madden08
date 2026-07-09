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

// Function: FUN_003b11e0
// Address: 0x3b11e0 - 0x3b1238
void FUN_003b11e0_0x3b11e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b11e0_0x3b11e0");
#endif

    switch (ctx->pc) {
        case 0x3b11e0u: goto label_3b11e0;
        case 0x3b11e4u: goto label_3b11e4;
        case 0x3b11e8u: goto label_3b11e8;
        case 0x3b11ecu: goto label_3b11ec;
        case 0x3b11f0u: goto label_3b11f0;
        case 0x3b11f4u: goto label_3b11f4;
        case 0x3b11f8u: goto label_3b11f8;
        case 0x3b11fcu: goto label_3b11fc;
        case 0x3b1200u: goto label_3b1200;
        case 0x3b1204u: goto label_3b1204;
        case 0x3b1208u: goto label_3b1208;
        case 0x3b120cu: goto label_3b120c;
        case 0x3b1210u: goto label_3b1210;
        case 0x3b1214u: goto label_3b1214;
        case 0x3b1218u: goto label_3b1218;
        case 0x3b121cu: goto label_3b121c;
        case 0x3b1220u: goto label_3b1220;
        case 0x3b1224u: goto label_3b1224;
        case 0x3b1228u: goto label_3b1228;
        case 0x3b122cu: goto label_3b122c;
        case 0x3b1230u: goto label_3b1230;
        case 0x3b1234u: goto label_3b1234;
        default: break;
    }

    ctx->pc = 0x3b11e0u;

label_3b11e0:
    // 0x3b11e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b11e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b11e4:
    // 0x3b11e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b11e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b11e8:
    // 0x3b11e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b11e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b11ec:
    // 0x3b11ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b11ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b11f0:
    // 0x3b11f0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3b11f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3b11f4:
    // 0x3b11f4: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
label_3b11f8:
    if (ctx->pc == 0x3B11F8u) {
        ctx->pc = 0x3B11F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B11F4u;
        // 0x3b11f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B11FCu;
        goto label_3b11fc;
    }
    ctx->pc = 0x3B11F4u;
    {
        const bool branch_taken_0x3b11f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b11f4) {
            ctx->pc = 0x3B11F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B11F4u;
            // 0x3b11f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B122Cu;
            goto label_3b122c;
        }
    }
    ctx->pc = 0x3B11FCu;
label_3b11fc:
    // 0x3b11fc: 0xc0e3d18  jal         func_38F460
label_3b1200:
    if (ctx->pc == 0x3B1200u) {
        ctx->pc = 0x3B1200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B11FCu;
        // 0x3b1200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1204u;
        goto label_3b1204;
    }
    ctx->pc = 0x3B11FCu;
    SET_GPR_U32(ctx, 31, 0x3B1204u);
    ctx->pc = 0x3B1200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B11FCu;
    // 0x3b1200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3B11FCu, 0x3B1204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1204u;
label_3b1204:
    // 0x3b1204: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3b1204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3b1208:
    // 0x3b1208: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3b120c:
    if (ctx->pc == 0x3B120Cu) {
        ctx->pc = 0x3B120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1208u;
        // 0x3b120c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1210u;
        goto label_3b1210;
    }
    ctx->pc = 0x3B1208u;
    {
        const bool branch_taken_0x3b1208 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1208u;
        // 0x3b120c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1208) {
            ctx->pc = 0x3B1224u;
            goto label_3b1224;
        }
    }
    ctx->pc = 0x3B1210u;
label_3b1210:
    // 0x3b1210: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b1210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b1214:
    // 0x3b1214: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b1214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b1218:
    // 0x3b1218: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b1218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b121c:
    // 0x3b121c: 0x60f809  jalr        $v1
label_3b1220:
    if (ctx->pc == 0x3B1220u) {
        ctx->pc = 0x3B1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B121Cu;
        // 0x3b1220: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1224u;
        goto label_3b1224;
    }
    ctx->pc = 0x3B121Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B1224u);
        ctx->pc = 0x3B1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B121Cu;
        // 0x3b1220: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B121Cu, 0x3B1224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B1224u;
label_3b1224:
    // 0x3b1224: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3b1224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3b1228:
    // 0x3b1228: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b1228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b122c:
    // 0x3b122c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b122cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1230:
    // 0x3b1230: 0x3e00008  jr          $ra
label_3b1234:
    if (ctx->pc == 0x3B1234u) {
        ctx->pc = 0x3B1234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1230u;
        // 0x3b1234: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1238u;
        goto label_fallthrough_0x3b1230;
    }
    ctx->pc = 0x3B1230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1230u;
        // 0x3b1234: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b1230:
    ctx->pc = 0x3B1238u;
}
