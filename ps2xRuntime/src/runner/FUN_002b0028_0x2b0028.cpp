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

// Function: FUN_002b0028
// Address: 0x2b0028 - 0x2b00c0
void FUN_002b0028_0x2b0028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b0028_0x2b0028");
#endif

    switch (ctx->pc) {
        case 0x2b0070u: goto label_2b0070;
        case 0x2b0090u: goto label_2b0090;
        case 0x2b00a8u: goto label_2b00a8;
        default: break;
    }

    ctx->pc = 0x2b0028u;

    // 0x2b0028: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b0028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b002c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b002cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b0030: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2b0030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2b0034: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x2b0034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x2b0038: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2b0038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2b003c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b003cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0040: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2b0040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2b0044: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2b0044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0048: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b0048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b004c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2b004cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b0050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0054: 0x24490df8  addiu       $t1, $v0, 0xDF8
    ctx->pc = 0x2b0054u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 3576));
    // 0x2b0058: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x2b0058u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x170DF8u));
    // 0x2b005c: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x2b005cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x170DF9u));
    // 0x2b0060: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x2b0060u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b0064: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x2b0064u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b0068: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2B0068u;
    SET_GPR_U32(ctx, 31, 0x2B0070u);
    ctx->pc = 0x2B006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0068u;
    // 0x2b006c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2B0068u, 0x2B0070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0070u;
label_2b0070:
    // 0x2b0070: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b0070u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b0074: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0078: 0x24c66248  addiu       $a2, $a2, 0x6248
    ctx->pc = 0x2b0078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25160));
    // 0x2b007c: 0x24a50e00  addiu       $a1, $a1, 0xE00
    ctx->pc = 0x2b007cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3584));
    // 0x2b0080: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x2b0080u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x88624Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88624Cu, _value); } while (0);
    // 0x2b0084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0088: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0088u;
    SET_GPR_U32(ctx, 31, 0x2B0090u);
    ctx->pc = 0x2B008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0088u;
    // 0x2b008c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0088u, 0x2B0090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0090u;
label_2b0090:
    // 0x2b0090: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B0090u;
    {
        const bool branch_taken_0x2b0090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B0094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0090u;
        // 0x2b0094: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0090) {
            ctx->pc = 0x2B00ACu;
            goto label_2b00ac;
        }
    }
    ctx->pc = 0x2B0098u;
    // 0x2b0098: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b0098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b009c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b009cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b00a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B00A0u;
    SET_GPR_U32(ctx, 31, 0x2B00A8u);
    ctx->pc = 0x2B00A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B00A0u;
    // 0x2b00a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B00A0u, 0x2B00A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B00A8u;
label_2b00a8:
    // 0x2b00a8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2b00a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2b00ac:
    // 0x2b00ac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2b00acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b00b0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2b00b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b00b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b00b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b00b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B00B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B00BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B00B8u;
        // 0x2b00bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B00B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B00C0u;
}
