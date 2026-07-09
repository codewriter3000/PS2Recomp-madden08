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

// Function: FUN_00621560
// Address: 0x621560 - 0x621608
void FUN_00621560_0x621560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00621560_0x621560");
#endif

    switch (ctx->pc) {
        case 0x6215a0u: goto label_6215a0;
        case 0x6215b4u: goto label_6215b4;
        default: break;
    }

    ctx->pc = 0x621560u;

    // 0x621560: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x621560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x621564: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x621564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x621568: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x621568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x62156c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x62156cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621570: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x621570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x621574: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x621574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621578: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x621578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x62157c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x62157cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621580: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x621580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x621584: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x621584u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621588: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x621588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x62158c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x62158cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x621590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x621594: 0x3c1500ff  lui         $s5, 0xFF
    ctx->pc = 0x621594u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
    // 0x621598: 0x103e00  sll         $a3, $s0, 24
    ctx->pc = 0x621598u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x62159c: 0x0  nop
    ctx->pc = 0x62159cu;
    // NOP
label_6215a0:
    // 0x6215a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6215a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6215a4: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x6215a4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x6215a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6215a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6215ac: 0xc1881ea  jal         func_6207A8
    ctx->pc = 0x6215ACu;
    SET_GPR_U32(ctx, 31, 0x6215B4u);
    ctx->pc = 0x6215B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6215ACu;
    // 0x6215b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6207A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6207A8u, 0x6215ACu, 0x6215B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6215B4u;
label_6215b4:
    // 0x6215b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6215b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6215b8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6215b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6215bc: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6215BCu;
    {
        const bool branch_taken_0x6215bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6215C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6215BCu;
        // 0x6215c0: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6215bc) {
            ctx->pc = 0x6215E0u;
            goto label_6215e0;
        }
    }
    ctx->pc = 0x6215C4u;
    // 0x6215c4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6215c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6215c8: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x6215c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x6215cc: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x6215ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x6215d0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6215d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6215d4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6215d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6215d8: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x6215D8u;
    {
        const bool branch_taken_0x6215d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6215DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6215D8u;
        // 0x6215dc: 0x103e00  sll         $a3, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6215d8) {
            ctx->pc = 0x6215A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6215a0;
        }
    }
    ctx->pc = 0x6215E0u;
label_6215e0:
    // 0x6215e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6215e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6215e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6215e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6215e8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6215e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6215ec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6215ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6215f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6215f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6215f4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6215f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6215f8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6215f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6215fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6215fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x621600: 0x3e00008  jr          $ra
    ctx->pc = 0x621600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x621604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621600u;
        // 0x621604: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x621600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x621608u;
}
