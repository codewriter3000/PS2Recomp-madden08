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

// Function: FUN_003741c8
// Address: 0x3741c8 - 0x374230
void FUN_003741c8_0x3741c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003741c8_0x3741c8");
#endif

    switch (ctx->pc) {
        case 0x3741f0u: goto label_3741f0;
        case 0x374204u: goto label_374204;
        case 0x37421cu: goto label_37421c;
        default: break;
    }

    ctx->pc = 0x3741c8u;

    // 0x3741c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3741c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3741cc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3741ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3741d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3741d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3741d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3741d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3741d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3741d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3741dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3741dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3741e0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3741e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3741e4: 0x8c670030  lw          $a3, 0x30($v1)
    ctx->pc = 0x3741e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x3741e8: 0xc0dd08c  jal         func_374230
    ctx->pc = 0x3741E8u;
    SET_GPR_U32(ctx, 31, 0x3741F0u);
    ctx->pc = 0x3741ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3741E8u;
    // 0x3741ec: 0x8ce500ac  lw          $a1, 0xAC($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374230u, 0x3741E8u, 0x3741F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3741F0u;
label_3741f0:
    // 0x3741f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3741F0u;
    {
        const bool branch_taken_0x3741f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3741F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3741F0u;
        // 0x3741f4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3741f0) {
            ctx->pc = 0x37421Cu;
            goto label_37421c;
        }
    }
    ctx->pc = 0x3741F8u;
    // 0x3741f8: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x3741f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x3741fc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3741FCu;
    SET_GPR_U32(ctx, 31, 0x374204u);
    ctx->pc = 0x374200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3741FCu;
    // 0x374200: 0x24a506c8  addiu       $a1, $a1, 0x6C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3741FCu, 0x374204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374204u;
label_374204:
    // 0x374204: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x374204u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x374208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x374208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37420c: 0x24e706d0  addiu       $a3, $a3, 0x6D0
    ctx->pc = 0x37420cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1744));
    // 0x374210: 0x2605028d  addiu       $a1, $s0, 0x28D
    ctx->pc = 0x374210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 653));
    // 0x374214: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x374214u;
    SET_GPR_U32(ctx, 31, 0x37421Cu);
    ctx->pc = 0x374218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374214u;
    // 0x374218: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x374214u, 0x37421Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37421Cu;
label_37421c:
    // 0x37421c: 0x2602028d  addiu       $v0, $s0, 0x28D
    ctx->pc = 0x37421cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 653));
    // 0x374220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x374224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x374224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x374228: 0x3e00008  jr          $ra
    ctx->pc = 0x374228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374228u;
        // 0x37422c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374230u;
}
