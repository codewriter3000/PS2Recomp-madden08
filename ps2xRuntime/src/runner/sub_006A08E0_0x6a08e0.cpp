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

// Function: sub_006A08E0
// Address: 0x6a08e0 - 0x6a0960
void sub_006A08E0_0x6a08e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A08E0_0x6a08e0");
#endif

    switch (ctx->pc) {
        case 0x6a0924u: goto label_6a0924;
        default: break;
    }

    ctx->pc = 0x6a08e0u;

    // 0x6a08e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a08e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a08e4: 0x14c00011  bnez        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A08E4u;
    {
        const bool branch_taken_0x6a08e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A08E4u;
        // 0x6a08e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a08e4) {
            ctx->pc = 0x6A092Cu;
            goto label_6a092c;
        }
    }
    ctx->pc = 0x6A08ECu;
    // 0x6a08ec: 0x8f83b358  lw          $v1, -0x4CA8($gp)
    ctx->pc = 0x6a08ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947672)));
    // 0x6a08f0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x6a08f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6a08f4: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A08F4u;
    {
        const bool branch_taken_0x6a08f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a08f4) {
            ctx->pc = 0x6A08F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A08F4u;
            // 0x6a08f8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A090Cu;
            goto label_6a090c;
        }
    }
    ctx->pc = 0x6A08FCu;
    // 0x6a08fc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6a08fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6a0900: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6a0900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6a0904: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A0904u;
    {
        const bool branch_taken_0x6a0904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0904u;
        // 0x6a0908: 0x2442bbe8  addiu       $v0, $v0, -0x4418 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0904) {
            ctx->pc = 0x6A0914u;
            goto label_6a0914;
        }
    }
    ctx->pc = 0x6A090Cu;
label_6a090c:
    // 0x6a090c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6a090cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6a0910: 0x2442bc00  addiu       $v0, $v0, -0x4400
    ctx->pc = 0x6a0910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949888));
label_6a0914:
    // 0x6a0914: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x6a0914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6a0918: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a0918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a091c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6A091Cu;
    SET_GPR_U32(ctx, 31, 0x6A0924u);
    ctx->pc = 0x6A0920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A091Cu;
    // 0x6a0920: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6A091Cu, 0x6A0924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0924u;
label_6a0924:
    // 0x6a0924: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6A0924u;
    {
        const bool branch_taken_0x6a0924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0924u;
        // 0x6a0928: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0924) {
            ctx->pc = 0x6A0954u;
            goto label_6a0954;
        }
    }
    ctx->pc = 0x6A092Cu;
label_6a092c:
    // 0x6a092c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a092cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a0930: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A0930u;
    {
        const bool branch_taken_0x6a0930 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0930u;
        // 0x6a0934: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0930) {
            ctx->pc = 0x6A0954u;
            goto label_6a0954;
        }
    }
    ctx->pc = 0x6A0938u;
    // 0x6a0938: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x6a0938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6a093c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a093cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a0940: 0x24478aa0  addiu       $a3, $v0, -0x7560
    ctx->pc = 0x6a0940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937248));
    // 0x6a0944: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x6a0944u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908AA0u));
    // 0x6a0948: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6a0948u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x908AA1u));
    // 0x6a094c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x6a094cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a0950: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x6a0950u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
label_6a0954:
    // 0x6a0954: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0954u;
        // 0x6a0958: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A095Cu;
    // 0x6a095c: 0x0  nop
    ctx->pc = 0x6a095cu;
    // NOP
}
