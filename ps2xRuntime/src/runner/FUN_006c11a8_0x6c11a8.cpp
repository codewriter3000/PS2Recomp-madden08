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

// Function: FUN_006c11a8
// Address: 0x6c11a8 - 0x6c1260
void FUN_006c11a8_0x6c11a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c11a8_0x6c11a8");
#endif

    switch (ctx->pc) {
        case 0x6c1218u: goto label_6c1218;
        case 0x6c1228u: goto label_6c1228;
        case 0x6c1238u: goto label_6c1238;
        default: break;
    }

    ctx->pc = 0x6c11a8u;

    // 0x6c11a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c11a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c11ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c11acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c11b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c11b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c11b4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6c11b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6c11b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c11b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c11bc: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6C11BCu;
    {
        const bool branch_taken_0x6c11bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C11C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C11BCu;
        // 0x6c11c0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c11bc) {
            ctx->pc = 0x6C1220u;
            goto label_6c1220;
        }
    }
    ctx->pc = 0x6C11C4u;
    // 0x6c11c4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6c11c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6c11c8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C11C8u;
    {
        const bool branch_taken_0x6c11c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c11c8) {
            ctx->pc = 0x6C11E4u;
            goto label_6c11e4;
        }
    }
    ctx->pc = 0x6C11D0u;
    // 0x6c11d0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c11d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c11d4: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6C11D4u;
    {
        const bool branch_taken_0x6c11d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C11D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C11D4u;
        // 0x6c11d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c11d4) {
            ctx->pc = 0x6C120Cu;
            goto label_6c120c;
        }
    }
    ctx->pc = 0x6C11DCu;
    // 0x6c11dc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6C11DCu;
    {
        const bool branch_taken_0x6c11dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C11E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C11DCu;
        // 0x6c11e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c11dc) {
            ctx->pc = 0x6C1254u;
            goto label_6c1254;
        }
    }
    ctx->pc = 0x6C11E4u;
label_6c11e4:
    // 0x6c11e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c11e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c11e8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6c11e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6c11ec: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C11ECu;
    {
        const bool branch_taken_0x6c11ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c11ec) {
            ctx->pc = 0x6C1230u;
            goto label_6c1230;
        }
    }
    ctx->pc = 0x6C11F4u;
    // 0x6c11f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c11f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c11f8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6c11f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6c11fc: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C11FCu;
    {
        const bool branch_taken_0x6c11fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C1200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C11FCu;
        // 0x6c1200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c11fc) {
            ctx->pc = 0x6C1240u;
            goto label_6c1240;
        }
    }
    ctx->pc = 0x6C1204u;
    // 0x6c1204: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6C1204u;
    {
        const bool branch_taken_0x6c1204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1204u;
        // 0x6c1208: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1204) {
            ctx->pc = 0x6C1254u;
            goto label_6c1254;
        }
    }
    ctx->pc = 0x6C120Cu;
label_6c120c:
    // 0x6c120c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6c120cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6c1210: 0xc1b045c  jal         func_6C1170
    ctx->pc = 0x6C1210u;
    SET_GPR_U32(ctx, 31, 0x6C1218u);
    ctx->pc = 0x6C1214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1210u;
    // 0x6c1214: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C1170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1170u, 0x6C1210u, 0x6C1218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1218u;
label_6c1218:
    // 0x6c1218: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6C1218u;
    {
        const bool branch_taken_0x6c1218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1218u;
        // 0x6c121c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1218) {
            ctx->pc = 0x6C1250u;
            goto label_6c1250;
        }
    }
    ctx->pc = 0x6C1220u;
label_6c1220:
    // 0x6c1220: 0xc1b0464  jal         func_6C1190
    ctx->pc = 0x6C1220u;
    SET_GPR_U32(ctx, 31, 0x6C1228u);
    ctx->pc = 0x6C1190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1190u, 0x6C1220u, 0x6C1228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1228u;
label_6c1228:
    // 0x6c1228: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C1228u;
    {
        const bool branch_taken_0x6c1228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1228u;
        // 0x6c122c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1228) {
            ctx->pc = 0x6C124Cu;
            goto label_6c124c;
        }
    }
    ctx->pc = 0x6C1230u;
label_6c1230:
    // 0x6c1230: 0xc1b0466  jal         func_6C1198
    ctx->pc = 0x6C1230u;
    SET_GPR_U32(ctx, 31, 0x6C1238u);
    ctx->pc = 0x6C1198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C1198u, 0x6C1230u, 0x6C1238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1238u;
label_6c1238:
    // 0x6c1238: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C1238u;
    {
        const bool branch_taken_0x6c1238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1238u;
        // 0x6c123c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1238) {
            ctx->pc = 0x6C124Cu;
            goto label_6c124c;
        }
    }
    ctx->pc = 0x6C1240u;
label_6c1240:
    // 0x6c1240: 0x9382baea  lbu         $v0, -0x4516($gp)
    ctx->pc = 0x6c1240u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949610)));
    // 0x6c1244: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6c1244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6c1248: 0xa380baea  sb          $zero, -0x4516($gp)
    ctx->pc = 0x6c1248u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949610), (uint8_t)GPR_U32(ctx, 0));
label_6c124c:
    // 0x6c124c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c124cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c1250:
    // 0x6c1250: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c1250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6c1254:
    // 0x6c1254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c1258: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1258u;
        // 0x6c125c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1260u;
}
