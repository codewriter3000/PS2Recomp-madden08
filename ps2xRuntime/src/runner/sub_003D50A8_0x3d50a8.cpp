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

// Function: sub_003D50A8
// Address: 0x3d50a8 - 0x3d5120
void sub_003D50A8_0x3d50a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D50A8_0x3d50a8");
#endif

    switch (ctx->pc) {
        case 0x3d50e8u: goto label_3d50e8;
        case 0x3d50fcu: goto label_3d50fc;
        default: break;
    }

    ctx->pc = 0x3d50a8u;

    // 0x3d50a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d50a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d50ac: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x3d50acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x3d50b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d50b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d50b4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x3d50b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x3d50b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d50b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d50bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d50bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d50c0: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x3d50c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3d50c4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3D50C4u;
    {
        const bool branch_taken_0x3d50c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D50C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D50C4u;
        // 0x3d50c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d50c4) {
            ctx->pc = 0x3D5104u;
            goto label_3d5104;
        }
    }
    ctx->pc = 0x3D50CCu;
    // 0x3d50cc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3d50ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3d50d0: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x3d50d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d50d4: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x3d50d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3d50d8: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x3d50d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x3d50dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d50dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d50e0: 0xc0f572a  jal         func_3D5CA8
    ctx->pc = 0x3D50E0u;
    SET_GPR_U32(ctx, 31, 0x3D50E8u);
    ctx->pc = 0x3D50E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D50E0u;
    // 0x3d50e4: 0x8c501a88  lw          $s0, 0x1A88($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x3D50E0u, 0x3D50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D50E8u;
label_3d50e8:
    // 0x3d50e8: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3d50e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3d50ec: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d50ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d50f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d50f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d50f4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D50F4u;
    SET_GPR_U32(ctx, 31, 0x3D50FCu);
    ctx->pc = 0x3D50F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D50F4u;
    // 0x3d50f8: 0x34a57069  ori         $a1, $a1, 0x7069 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28777);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D50F4u, 0x3D50FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D50FCu;
label_3d50fc:
    // 0x3d50fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3D50FCu;
    {
        const bool branch_taken_0x3d50fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D50FCu;
        // 0x3d5100: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d50fc) {
            ctx->pc = 0x3D5108u;
            goto label_3d5108;
        }
    }
    ctx->pc = 0x3D5104u;
label_3d5104:
    // 0x3d5104: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d5104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d5108:
    // 0x3d5108: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d5108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d510c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d510cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d5110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d5110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d5114: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5114u;
        // 0x3d5118: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D511Cu;
    // 0x3d511c: 0x0  nop
    ctx->pc = 0x3d511cu;
    // NOP
}
