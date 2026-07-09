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

// Function: sub_006DBCA0
// Address: 0x6dbca0 - 0x6dbcf8
void sub_006DBCA0_0x6dbca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DBCA0_0x6dbca0");
#endif

    switch (ctx->pc) {
        case 0x6dbcc4u: goto label_6dbcc4;
        default: break;
    }

    ctx->pc = 0x6dbca0u;

    // 0x6dbca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dbca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dbca4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dbca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dbca8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dbca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dbcac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dbcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbcb0: 0x24a5b4f8  addiu       $a1, $a1, -0x4B08
    ctx->pc = 0x6dbcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948088));
    // 0x6dbcb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6dbcb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbcb8: 0x37a70002  ori         $a3, $sp, 0x2
    ctx->pc = 0x6dbcb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x6dbcbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DBCBCu;
    SET_GPR_U32(ctx, 31, 0x6DBCC4u);
    ctx->pc = 0x6DBCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBCBCu;
    // 0x6dbcc0: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DBCBCu, 0x6DBCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBCC4u;
label_6dbcc4:
    // 0x6dbcc4: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x6dbcc4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dbcc8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6dbcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6dbccc: 0x93a50002  lbu         $a1, 0x2($sp)
    ctx->pc = 0x6dbcccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x6dbcd0: 0x24634a90  addiu       $v1, $v1, 0x4A90
    ctx->pc = 0x6dbcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19088));
    // 0x6dbcd4: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x6dbcd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6dbcd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dbcd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dbcdc: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x6dbcdcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x934A96u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x934A96u, _value); } while (0);
    // 0x6dbce0: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x6dbce0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x934A93u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x934A93u, _value); } while (0);
    // 0x6dbce4: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x6dbce4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x934A94u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x934A94u, _value); } while (0);
    // 0x6dbce8: 0x3e00008  jr          $ra
    ctx->pc = 0x6DBCE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DBCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBCE8u;
        // 0x6dbcec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DBCE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DBCF0u;
    // 0x6dbcf0: 0xaf82c000  sw          $v0, -0x4000($gp)
    ctx->pc = 0x6dbcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950912), GPR_U32(ctx, 2));
    // 0x6dbcf4: 0x0  nop
    ctx->pc = 0x6dbcf4u;
    // NOP
}
