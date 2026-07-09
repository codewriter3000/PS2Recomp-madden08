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

// Function: sub_003F1248
// Address: 0x3f1248 - 0x3f12b8
void sub_003F1248_0x3f1248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F1248_0x3f1248");
#endif

    switch (ctx->pc) {
        case 0x3f1260u: goto label_3f1260;
        case 0x3f1274u: goto label_3f1274;
        case 0x3f1290u: goto label_3f1290;
        case 0x3f12a4u: goto label_3f12a4;
        default: break;
    }

    ctx->pc = 0x3f1248u;

    // 0x3f1248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f1248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f124c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f124cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f1250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f1250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f1254: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f1254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1258: 0xc0fb288  jal         func_3ECA20
    ctx->pc = 0x3F1258u;
    SET_GPR_U32(ctx, 31, 0x3F1260u);
    ctx->pc = 0x3F125Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1258u;
    // 0x3f125c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ECA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECA20u, 0x3F1258u, 0x3F1260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1260u;
label_3f1260:
    // 0x3f1260: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3f1260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3f1264: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f1264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f1268: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3f1268u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3f126c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F126Cu;
    SET_GPR_U32(ctx, 31, 0x3F1274u);
    ctx->pc = 0x3F1270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F126Cu;
    // 0x3f1270: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F126Cu, 0x3F1274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1274u;
label_3f1274:
    // 0x3f1274: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3f1274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3f1278: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F1278u;
    {
        const bool branch_taken_0x3f1278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f1278) {
            ctx->pc = 0x3F127Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1278u;
            // 0x3f127c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1294u;
            goto label_3f1294;
        }
    }
    ctx->pc = 0x3F1280u;
    // 0x3f1280: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f1280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f1284: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3f1284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3f1288: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F1288u;
    SET_GPR_U32(ctx, 31, 0x3F1290u);
    ctx->pc = 0x3F128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1288u;
    // 0x3f128c: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F1288u, 0x3F1290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1290u;
label_3f1290:
    // 0x3f1290: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f1290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f1294:
    // 0x3f1294: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f1294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f1298: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3f1298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f129c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F129Cu;
    SET_GPR_U32(ctx, 31, 0x3F12A4u);
    ctx->pc = 0x3F12A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F129Cu;
    // 0x3f12a0: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F129Cu, 0x3F12A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F12A4u;
label_3f12a4:
    // 0x3f12a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f12a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f12a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f12a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f12ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3F12ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F12ACu;
        // 0x3f12b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F12ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F12B4u;
    // 0x3f12b4: 0x0  nop
    ctx->pc = 0x3f12b4u;
    // NOP
}
