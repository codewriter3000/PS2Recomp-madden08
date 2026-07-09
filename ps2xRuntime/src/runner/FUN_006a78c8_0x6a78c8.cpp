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

// Function: FUN_006a78c8
// Address: 0x6a78c8 - 0x6a7990
void FUN_006a78c8_0x6a78c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a78c8_0x6a78c8");
#endif

    switch (ctx->pc) {
        case 0x6a78dcu: goto label_6a78dc;
        case 0x6a78ecu: goto label_6a78ec;
        case 0x6a7940u: goto label_6a7940;
        case 0x6a7954u: goto label_6a7954;
        case 0x6a7978u: goto label_6a7978;
        default: break;
    }

    ctx->pc = 0x6a78c8u;

    // 0x6a78c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a78c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a78cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a78ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a78d0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6a78d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6a78d4: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6A78D4u;
    SET_GPR_U32(ctx, 31, 0x6A78DCu);
    ctx->pc = 0x6A78D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A78D4u;
    // 0x6a78d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6A78D4u, 0x6A78DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A78DCu;
label_6a78dc:
    // 0x6a78dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a78dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a78e0: 0x24a52990  addiu       $a1, $a1, 0x2990
    ctx->pc = 0x6a78e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10640));
    // 0x6a78e4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x6A78E4u;
    SET_GPR_U32(ctx, 31, 0x6A78ECu);
    ctx->pc = 0x6A78E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A78E4u;
    // 0x6a78e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x6A78E4u, 0x6A78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A78ECu;
label_6a78ec:
    // 0x6a78ec: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x6A78ECu;
    {
        const bool branch_taken_0x6a78ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a78ec) {
            ctx->pc = 0x6A78F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A78ECu;
            // 0x6a78f0: 0x8f845220  lw          $a0, 0x5220($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A7948u;
            goto label_6a7948;
        }
    }
    ctx->pc = 0x6A78F4u;
    // 0x6a78f4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x6a78f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x6a78f8: 0x8f8bb540  lw          $t3, -0x4AC0($gp)
    ctx->pc = 0x6a78f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948160)));
    // 0x6a78fc: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6a78fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6a7900: 0x3c0a0093  lui         $t2, 0x93
    ctx->pc = 0x6a7900u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)147 << 16));
    // 0x6a7904: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x6a7904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7908: 0x254a4100  addiu       $t2, $t2, 0x4100
    ctx->pc = 0x6a7908u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16640));
    // 0x6a790c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a790cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a7910: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x6a7910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a7914: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6a7914u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6a7918: 0x8cc62990  lw          $a2, 0x2990($a2)
    ctx->pc = 0x6a7918u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912990u));
    // 0x6a791c: 0x24a51518  addiu       $a1, $a1, 0x1518
    ctx->pc = 0x6a791cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5400));
    // 0x6a7920: 0x8f89b538  lw          $t1, -0x4AC8($gp)
    ctx->pc = 0x6a7920u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948152)));
    // 0x6a7924: 0x4a5021  addu        $t2, $v0, $t2
    ctx->pc = 0x6a7924u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x6a7928: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6a7928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6a792c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a792cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7930: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6a7930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6a7934: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6a7934u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A7938u;
    SET_GPR_U32(ctx, 31, 0x6A7940u);
    ctx->pc = 0x6A793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7938u;
    // 0x6a793c: 0xafab0008  sw          $t3, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A7938u, 0x6A7940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7940u;
label_6a7940:
    // 0x6a7940: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a7940u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a7944: 0x8c842990  lw          $a0, 0x2990($a0)
    ctx->pc = 0x6a7944u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912990u));
label_6a7948:
    // 0x6a7948: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x6a7948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x6a794c: 0xc19945a  jal         func_665168
    ctx->pc = 0x6A794Cu;
    SET_GPR_U32(ctx, 31, 0x6A7954u);
    ctx->pc = 0x6A7950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A794Cu;
    // 0x6a7950: 0x34a54749  ori         $a1, $a1, 0x4749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18249);
    ctx->in_delay_slot = false;
    ctx->pc = 0x665168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665168u, 0x6A794Cu, 0x6A7954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7954u;
label_6a7954:
    // 0x6a7954: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6a7954u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6a7958: 0x8ce72990  lw          $a3, 0x2990($a3)
    ctx->pc = 0x6a7958u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912990u));
    // 0x6a795c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a795cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a7960: 0x8f88b544  lw          $t0, -0x4ABC($gp)
    ctx->pc = 0x6a7960u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948164)));
    // 0x6a7964: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6a7964u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6a7968: 0x24a51578  addiu       $a1, $a1, 0x1578
    ctx->pc = 0x6a7968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5496));
    // 0x6a796c: 0x24c6bdf8  addiu       $a2, $a2, -0x4208
    ctx->pc = 0x6a796cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950392));
    // 0x6a7970: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A7970u;
    SET_GPR_U32(ctx, 31, 0x6A7978u);
    ctx->pc = 0x6A7974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7970u;
    // 0x6a7974: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A7970u, 0x6A7978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7978u;
label_6a7978:
    // 0x6a7978: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x6a7978u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a797c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a797cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a7980: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6a7980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a7984: 0xaf83b548  sw          $v1, -0x4AB8($gp)
    ctx->pc = 0x6a7984u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948168), GPR_U32(ctx, 3));
    // 0x6a7988: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7988u;
        // 0x6a798c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7990u;
}
