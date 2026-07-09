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

// Function: sub_0043D050
// Address: 0x43d050 - 0x43d130
void sub_0043D050_0x43d050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D050_0x43d050");
#endif

    switch (ctx->pc) {
        case 0x43d0acu: goto label_43d0ac;
        case 0x43d0f4u: goto label_43d0f4;
        default: break;
    }

    ctx->pc = 0x43d050u;

    // 0x43d050: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x43d050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x43d054: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d058: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x43d058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x43d05c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43d05cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d060: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x43d060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x43d064: 0x240601dc  addiu       $a2, $zero, 0x1DC
    ctx->pc = 0x43d064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 476));
    // 0x43d068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d06c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x43d06cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d070: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x43d070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x43d074: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43d074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d078: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x43d078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x43d07c: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x43d07cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
    // 0x43d080: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x43d080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x43d084: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x43d084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x43d088: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x43d088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x43d08c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x43d08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x43d090: 0x8c550098  lw          $s5, 0x98($v0)
    ctx->pc = 0x43d090u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 152)));
    // 0x43d094: 0x8c500094  lw          $s0, 0x94($v0)
    ctx->pc = 0x43d094u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x43d098: 0x8c51009c  lw          $s1, 0x9C($v0)
    ctx->pc = 0x43d098u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    // 0x43d09c: 0x8c5200a0  lw          $s2, 0xA0($v0)
    ctx->pc = 0x43d09cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x43d0a0: 0x8c5300a4  lw          $s3, 0xA4($v0)
    ctx->pc = 0x43d0a0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x43d0a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x43D0A4u;
    SET_GPR_U32(ctx, 31, 0x43D0ACu);
    ctx->pc = 0x43D0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D0A4u;
    // 0x43d0a8: 0x8c5400a8  lw          $s4, 0xA8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x43D0A4u, 0x43D0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D0ACu;
label_43d0ac:
    // 0x43d0ac: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43d0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d0b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43d0b4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x43d0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x43d0b8: 0x26c4e500  addiu       $a0, $s6, -0x1B00
    ctx->pc = 0x43d0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294960384));
    // 0x43d0bc: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x43d0bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x43d0c0: 0xac700094  sw          $s0, 0x94($v1)
    ctx->pc = 0x43d0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 148), GPR_U32(ctx, 16));
    // 0x43d0c4: 0x8f850d94  lw          $a1, 0xD94($gp)
    ctx->pc = 0x43d0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d0c8: 0xac750098  sw          $s5, 0x98($v1)
    ctx->pc = 0x43d0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 152), GPR_U32(ctx, 21));
    // 0x43d0cc: 0xac71009c  sw          $s1, 0x9C($v1)
    ctx->pc = 0x43d0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 17));
    // 0x43d0d0: 0xac7200a0  sw          $s2, 0xA0($v1)
    ctx->pc = 0x43d0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 160), GPR_U32(ctx, 18));
    // 0x43d0d4: 0xac7300a4  sw          $s3, 0xA4($v1)
    ctx->pc = 0x43d0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 164), GPR_U32(ctx, 19));
    // 0x43d0d8: 0xac7400a8  sw          $s4, 0xA8($v1)
    ctx->pc = 0x43d0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 168), GPR_U32(ctx, 20));
    // 0x43d0dc: 0xa0a201d4  sb          $v0, 0x1D4($a1)
    ctx->pc = 0x43d0dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 468), (uint8_t)GPR_U32(ctx, 2));
    // 0x43d0e0: 0xaca60010  sw          $a2, 0x10($a1)
    ctx->pc = 0x43d0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
    // 0x43d0e4: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d0e8: 0xac570008  sw          $s7, 0x8($v0)
    ctx->pc = 0x43d0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 23));
    // 0x43d0ec: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x43D0ECu;
    SET_GPR_U32(ctx, 31, 0x43D0F4u);
    ctx->pc = 0x43D0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D0ECu;
    // 0x43d0f0: 0xac4601d8  sw          $a2, 0x1D8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 472), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x43D0ECu, 0x43D0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D0F4u;
label_43d0f4:
    // 0x43d0f4: 0x92c3e500  lbu         $v1, -0x1B00($s6)
    ctx->pc = 0x43d0f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4294960384)));
    // 0x43d0f8: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d0fc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x43d0fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x43d100: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x43d100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x43d104: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x43d104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x43d108: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x43d108u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43d10c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x43d10cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43d110: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x43d110u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43d114: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x43d114u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43d118: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x43d118u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43d11c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d120: 0xa04301cc  sb          $v1, 0x1CC($v0)
    ctx->pc = 0x43d120u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 460), (uint8_t)GPR_U32(ctx, 3));
    // 0x43d124: 0x3e00008  jr          $ra
    ctx->pc = 0x43D124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D124u;
        // 0x43d128: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D12Cu;
    // 0x43d12c: 0x0  nop
    ctx->pc = 0x43d12cu;
    // NOP
}
