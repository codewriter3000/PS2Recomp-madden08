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

// Function: sub_008165F0
// Address: 0x8165f0 - 0x816648
void sub_008165F0_0x8165f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008165F0_0x8165f0");
#endif

    ctx->pc = 0x8165f0u;

    // 0x8165f0: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x8165f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x8165f4: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x8165f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x8165f8: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x8165F8u;
    {
        const bool branch_taken_0x8165f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8165FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8165F8u;
        // 0x8165fc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8165f8) {
            ctx->pc = 0x816604u;
            goto label_816604;
        }
    }
    ctx->pc = 0x816600u;
    // 0x816600: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x816600u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
label_816604:
    // 0x816604: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x816604u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x816608: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x816608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x81660c: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x81660Cu;
    {
        const bool branch_taken_0x81660c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x816610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81660Cu;
        // 0x816610: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81660c) {
            ctx->pc = 0x816618u;
            goto label_816618;
        }
    }
    ctx->pc = 0x816614u;
    // 0x816614: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x816614u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
label_816618:
    // 0x816618: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x816618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x81661c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x81661cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x816620: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x816620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x816624: 0x30420ffc  andi        $v0, $v0, 0xFFC
    ctx->pc = 0x816624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4092);
    // 0x816628: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x816628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x81662c: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x81662Cu;
    {
        const bool branch_taken_0x81662c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x816630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81662Cu;
        // 0x816630: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81662c) {
            ctx->pc = 0x816638u;
            goto label_816638;
        }
    }
    ctx->pc = 0x816634u;
    // 0x816634: 0xad050000  sw          $a1, 0x0($t0)
    ctx->pc = 0x816634u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 5));
label_816638:
    // 0x816638: 0x3e00008  jr          $ra
    ctx->pc = 0x816638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816638u;
        // 0x81663c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816640u;
    // 0x816640: 0x27bd01c0  addiu       $sp, $sp, 0x1C0
    ctx->pc = 0x816640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x816644: 0x0  nop
    ctx->pc = 0x816644u;
    // NOP
}
