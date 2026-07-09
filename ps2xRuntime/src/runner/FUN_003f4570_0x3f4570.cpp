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

// Function: FUN_003f4570
// Address: 0x3f4570 - 0x3f4618
void FUN_003f4570_0x3f4570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f4570_0x3f4570");
#endif

    switch (ctx->pc) {
        case 0x3f4594u: goto label_3f4594;
        case 0x3f45e8u: goto label_3f45e8;
        default: break;
    }

    ctx->pc = 0x3f4570u;

    // 0x3f4570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f4570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f4574: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f4574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f4578: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f4578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f457c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f457cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4580: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3f4580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4584: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f4584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f4588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f4588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f458c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F458Cu;
    SET_GPR_U32(ctx, 31, 0x3F4594u);
    ctx->pc = 0x3F4590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F458Cu;
    // 0x3f4590: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F458Cu, 0x3F4594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4594u;
label_3f4594:
    // 0x3f4594: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f4594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4598: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3f4598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f459c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3F459Cu;
    {
        const bool branch_taken_0x3f459c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F45A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F459Cu;
        // 0x3f45a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f459c) {
            ctx->pc = 0x3F45FCu;
            goto label_3f45fc;
        }
    }
    ctx->pc = 0x3F45A4u;
    // 0x3f45a4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3f45a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3f45a8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3f45a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3f45ac: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x3f45acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x3f45b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3f45b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3f45b4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x3f45b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f45b8: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x3F45B8u;
    {
        const bool branch_taken_0x3f45b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F45BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F45B8u;
        // 0x3f45bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f45b8) {
            ctx->pc = 0x3F45FCu;
            goto label_3f45fc;
        }
    }
    ctx->pc = 0x3F45C0u;
    // 0x3f45c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3f45c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f45c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3f45c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f45c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3f45c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f45cc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3f45ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f45d0: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x3f45d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x3f45d4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3f45d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3f45d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3f45d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f45dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3f45dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3f45e0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3F45E0u;
    SET_GPR_U32(ctx, 31, 0x3F45E8u);
    ctx->pc = 0x3F45E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F45E0u;
    // 0x3f45e4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3F45E0u, 0x3F45E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F45E8u;
label_3f45e8:
    // 0x3f45e8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x3f45e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3f45ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3f45ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3f45f0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x3f45f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x3f45f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F45F4u;
    {
        const bool branch_taken_0x3f45f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F45F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F45F4u;
        // 0x3f45f8: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f45f4) {
            ctx->pc = 0x3F4600u;
            goto label_3f4600;
        }
    }
    ctx->pc = 0x3F45FCu;
label_3f45fc:
    // 0x3f45fc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3f45fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_3f4600:
    // 0x3f4600: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f4600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f4604: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f4604u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f4608: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f4608u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f460c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f460cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f4610: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4610u;
        // 0x3f4614: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4618u;
}
