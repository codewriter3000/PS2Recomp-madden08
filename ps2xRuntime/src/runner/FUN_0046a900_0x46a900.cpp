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

// Function: FUN_0046a900
// Address: 0x46a900 - 0x46a970
void FUN_0046a900_0x46a900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046a900_0x46a900");
#endif

    switch (ctx->pc) {
        case 0x46a944u: goto label_46a944;
        default: break;
    }

    ctx->pc = 0x46a900u;

    // 0x46a900: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x46a900u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x46a904: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46a904u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46a908: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x46a908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a90c: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x46a90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x46a910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46a910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46a914: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x46a914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x46a918: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x46A918u;
    {
        const bool branch_taken_0x46a918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A918u;
        // 0x46a91c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a918) {
            ctx->pc = 0x46A960u;
            goto label_46a960;
        }
    }
    ctx->pc = 0x46A920u;
    // 0x46a920: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46a920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46a924: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x46a924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x46a928: 0x24425000  addiu       $v0, $v0, 0x5000
    ctx->pc = 0x46a928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20480));
    // 0x46a92c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46a92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46a930: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x46a930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46a934: 0x800008  jr          $a0
    ctx->pc = 0x46A934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x46A93Cu: goto label_46a93c;
            case 0x46A954u: goto label_46a954;
            case 0x46A95Cu: goto label_46a95c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A934u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x46A93Cu;
label_46a93c:
    // 0x46a93c: 0xc11aa20  jal         func_46A880
    ctx->pc = 0x46A93Cu;
    SET_GPR_U32(ctx, 31, 0x46A944u);
    ctx->pc = 0x46A940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A93Cu;
    // 0x46a940: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A880u, 0x46A93Cu, 0x46A944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A944u;
label_46a944:
    // 0x46a944: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x46a944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x46a948: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x46a948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x46a94c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x46A94Cu;
    {
        const bool branch_taken_0x46a94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A94Cu;
        // 0x46a950: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a94c) {
            ctx->pc = 0x46A960u;
            goto label_46a960;
        }
    }
    ctx->pc = 0x46A954u;
label_46a954:
    // 0x46a954: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x46A954u;
    {
        const bool branch_taken_0x46a954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A954u;
        // 0x46a958: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a954) {
            ctx->pc = 0x46A960u;
            goto label_46a960;
        }
    }
    ctx->pc = 0x46A95Cu;
label_46a95c:
    // 0x46a95c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x46a95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_46a960:
    // 0x46a960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46a960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46a964: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x46a964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a968: 0x3e00008  jr          $ra
    ctx->pc = 0x46A968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A968u;
        // 0x46a96c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A970u;
}
