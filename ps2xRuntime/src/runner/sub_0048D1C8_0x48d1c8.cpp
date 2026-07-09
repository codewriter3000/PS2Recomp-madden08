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

// Function: sub_0048D1C8
// Address: 0x48d1c8 - 0x48d250
void sub_0048D1C8_0x48d1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048D1C8_0x48d1c8");
#endif

    switch (ctx->pc) {
        case 0x48d1ecu: goto label_48d1ec;
        case 0x48d204u: goto label_48d204;
        case 0x48d214u: goto label_48d214;
        case 0x48d240u: goto label_48d240;
        default: break;
    }

    ctx->pc = 0x48d1c8u;

    // 0x48d1c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48d1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48d1cc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x48d1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48d1d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48d1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48d1d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48d1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d1d8: 0x24a5d318  addiu       $a1, $a1, -0x2CE8
    ctx->pc = 0x48d1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955800));
    // 0x48d1dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x48d1dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d1e0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x48d1e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x48d1e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x48D1E4u;
    SET_GPR_U32(ctx, 31, 0x48D1ECu);
    ctx->pc = 0x48D1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D1E4u;
    // 0x48d1e8: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x48D1E4u, 0x48D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D1ECu;
label_48d1ec:
    // 0x48d1ec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x48d1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48d1f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x48d1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48d1f4: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x48D1F4u;
    {
        const bool branch_taken_0x48d1f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x48D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D1F4u;
        // 0x48d1f8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d1f4) {
            ctx->pc = 0x48D244u;
            goto label_48d244;
        }
    }
    ctx->pc = 0x48D1FCu;
    // 0x48d1fc: 0xc12336c  jal         func_48CDB0
    ctx->pc = 0x48D1FCu;
    SET_GPR_U32(ctx, 31, 0x48D204u);
    ctx->pc = 0x48CDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CDB0u, 0x48D1FCu, 0x48D204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D204u;
label_48d204:
    // 0x48d204: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x48D204u;
    {
        const bool branch_taken_0x48d204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D204u;
        // 0x48d208: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d204) {
            ctx->pc = 0x48D244u;
            goto label_48d244;
        }
    }
    ctx->pc = 0x48D20Cu;
    // 0x48d20c: 0xc126888  jal         func_49A220
    ctx->pc = 0x48D20Cu;
    SET_GPR_U32(ctx, 31, 0x48D214u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x48D20Cu, 0x48D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D214u;
label_48d214:
    // 0x48d214: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x48d214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x48d218: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x48d218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x48d21c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x48d21cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48d220: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x48d220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x48d224: 0x2c630037  sltiu       $v1, $v1, 0x37
    ctx->pc = 0x48d224u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x48d228: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x48D228u;
    {
        const bool branch_taken_0x48d228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x48D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D228u;
        // 0x48d22c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d228) {
            ctx->pc = 0x48D244u;
            goto label_48d244;
        }
    }
    ctx->pc = 0x48D230u;
    // 0x48d230: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x48d230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x48d234: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x48d234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x48d238: 0xc123214  jal         func_48C850
    ctx->pc = 0x48D238u;
    SET_GPR_U32(ctx, 31, 0x48D240u);
    ctx->pc = 0x48C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48C850u, 0x48D238u, 0x48D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D240u;
label_48d240:
    // 0x48d240: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48d240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_48d244:
    // 0x48d244: 0x3e00008  jr          $ra
    ctx->pc = 0x48D244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D244u;
        // 0x48d248: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D24Cu;
    // 0x48d24c: 0x0  nop
    ctx->pc = 0x48d24cu;
    // NOP
}
