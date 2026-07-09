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

// Function: FUN_003c11d8
// Address: 0x3c11d8 - 0x3c1258
void FUN_003c11d8_0x3c11d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c11d8_0x3c11d8");
#endif

    switch (ctx->pc) {
        case 0x3c11d8u: goto label_3c11d8;
        case 0x3c11dcu: goto label_3c11dc;
        case 0x3c11e0u: goto label_3c11e0;
        case 0x3c11e4u: goto label_3c11e4;
        case 0x3c11e8u: goto label_3c11e8;
        case 0x3c11ecu: goto label_3c11ec;
        case 0x3c11f0u: goto label_3c11f0;
        case 0x3c11f4u: goto label_3c11f4;
        case 0x3c11f8u: goto label_3c11f8;
        case 0x3c11fcu: goto label_3c11fc;
        case 0x3c1200u: goto label_3c1200;
        case 0x3c1204u: goto label_3c1204;
        case 0x3c1208u: goto label_3c1208;
        case 0x3c120cu: goto label_3c120c;
        case 0x3c1210u: goto label_3c1210;
        case 0x3c1214u: goto label_3c1214;
        case 0x3c1218u: goto label_3c1218;
        case 0x3c121cu: goto label_3c121c;
        case 0x3c1220u: goto label_3c1220;
        case 0x3c1224u: goto label_3c1224;
        case 0x3c1228u: goto label_3c1228;
        case 0x3c122cu: goto label_3c122c;
        case 0x3c1230u: goto label_3c1230;
        case 0x3c1234u: goto label_3c1234;
        case 0x3c1238u: goto label_3c1238;
        case 0x3c123cu: goto label_3c123c;
        case 0x3c1240u: goto label_3c1240;
        case 0x3c1244u: goto label_3c1244;
        case 0x3c1248u: goto label_3c1248;
        case 0x3c124cu: goto label_3c124c;
        case 0x3c1250u: goto label_3c1250;
        case 0x3c1254u: goto label_3c1254;
        default: break;
    }

    ctx->pc = 0x3c11d8u;

label_3c11d8:
    // 0x3c11d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c11d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c11dc:
    // 0x3c11dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c11dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c11e0:
    // 0x3c11e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c11e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c11e4:
    // 0x3c11e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c11e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c11e8:
    // 0x3c11e8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3c11e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c11ec:
    // 0x3c11ec: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_3c11f0:
    if (ctx->pc == 0x3C11F0u) {
        ctx->pc = 0x3C11F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C11ECu;
        // 0x3c11f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C11F4u;
        goto label_3c11f4;
    }
    ctx->pc = 0x3C11ECu;
    {
        const bool branch_taken_0x3c11ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c11ec) {
            ctx->pc = 0x3C11F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C11ECu;
            // 0x3c11f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C124Cu;
            goto label_3c124c;
        }
    }
    ctx->pc = 0x3C11F4u;
label_3c11f4:
    // 0x3c11f4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3c11f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c11f8:
    // 0x3c11f8: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c11fc:
    if (ctx->pc == 0x3C11FCu) {
        ctx->pc = 0x3C11FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C11F8u;
        // 0x3c11fc: 0x8e07001c  lw          $a3, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1200u;
        goto label_3c1200;
    }
    ctx->pc = 0x3C11F8u;
    {
        const bool branch_taken_0x3c11f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c11f8) {
            ctx->pc = 0x3C11FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C11F8u;
            // 0x3c11fc: 0x8e07001c  lw          $a3, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1228u;
            goto label_3c1228;
        }
    }
    ctx->pc = 0x3C1200u;
label_3c1200:
    // 0x3c1200: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c1200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1204:
    // 0x3c1204: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1208:
    // 0x3c1208: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c120c:
    // 0x3c120c: 0x60f809  jalr        $v1
label_3c1210:
    if (ctx->pc == 0x3C1210u) {
        ctx->pc = 0x3C1210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C120Cu;
        // 0x3c1210: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1214u;
        goto label_3c1214;
    }
    ctx->pc = 0x3C120Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1214u);
        ctx->pc = 0x3C1210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C120Cu;
        // 0x3c1210: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C120Cu, 0x3C1214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1214u;
label_3c1214:
    // 0x3c1214: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1218:
    // 0x3c1218: 0xc115d5a  jal         func_457568
label_3c121c:
    if (ctx->pc == 0x3C121Cu) {
        ctx->pc = 0x3C121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1218u;
        // 0x3c121c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1220u;
        goto label_3c1220;
    }
    ctx->pc = 0x3C1218u;
    SET_GPR_U32(ctx, 31, 0x3C1220u);
    ctx->pc = 0x3C121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1218u;
    // 0x3c121c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1218u, 0x3C1220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1220u;
label_3c1220:
    // 0x3c1220: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1224:
    // 0x3c1224: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x3c1224u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c1228:
    // 0x3c1228: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c1228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c122c:
    // 0x3c122c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x3c122cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3c1230:
    // 0x3c1230: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c1230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c1234:
    // 0x3c1234: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c1234u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c1238:
    // 0x3c1238: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c1238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c123c:
    // 0x3c123c: 0x60f809  jalr        $v1
label_3c1240:
    if (ctx->pc == 0x3C1240u) {
        ctx->pc = 0x3C1240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C123Cu;
        // 0x3c1240: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1244u;
        goto label_3c1244;
    }
    ctx->pc = 0x3C123Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1244u);
        ctx->pc = 0x3C1240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C123Cu;
        // 0x3c1240: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C123Cu, 0x3C1244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1244u;
label_3c1244:
    // 0x3c1244: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3c1244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3c1248:
    // 0x3c1248: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c1248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c124c:
    // 0x3c124c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c124cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1250:
    // 0x3c1250: 0x3e00008  jr          $ra
label_3c1254:
    if (ctx->pc == 0x3C1254u) {
        ctx->pc = 0x3C1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1250u;
        // 0x3c1254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1258u;
        goto label_fallthrough_0x3c1250;
    }
    ctx->pc = 0x3C1250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1250u;
        // 0x3c1254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c1250:
    ctx->pc = 0x3C1258u;
}
