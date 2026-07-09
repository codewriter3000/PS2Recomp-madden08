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

// Function: FUN_007c0090
// Address: 0x7c0090 - 0x7c0190
void FUN_007c0090_0x7c0090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c0090_0x7c0090");
#endif

    ctx->pc = 0x7c0090u;

    // 0x7c0090: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7c0090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7c0094: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x7c0094u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0098: 0x24437a20  addiu       $v1, $v0, 0x7A20
    ctx->pc = 0x7c0098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 31264));
    // 0x7c009c: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x7c009cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c00a0: 0x8c467a20  lw          $a2, 0x7A20($v0)
    ctx->pc = 0x7c00a0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x957A20u));
    // 0x7c00a4: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x7c00a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x7c00a8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7c00a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x957A24u));
    // 0x7c00ac: 0x1473821  addu        $a3, $t2, $a3
    ctx->pc = 0x7c00acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x7c00b0: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x7c00b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x957A40u));
    // 0x7c00b4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7c00b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7c00b8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7c00b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7c00bc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7c00bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7c00c0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7C00C0u;
    {
        const bool branch_taken_0x7c00c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C00C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C00C0u;
        // 0x7c00c4: 0x2488ffff  addiu       $t0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c00c0) {
            ctx->pc = 0x7C0128u;
            goto label_7c0128;
        }
    }
    ctx->pc = 0x7C00C8u;
    // 0x7c00c8: 0xc9202b  sltu        $a0, $a2, $t1
    ctx->pc = 0x7c00c8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7c00cc: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x7c00ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7c00d0: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x7c00d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c00d4: 0xa2300a  movz        $a2, $a1, $v0
    ctx->pc = 0x7c00d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
    // 0x7c00d8: 0x124180a  movz        $v1, $t1, $a0
    ctx->pc = 0x7c00d8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 9));
    // 0x7c00dc: 0x10a282b  sltu        $a1, $t0, $t2
    ctx->pc = 0x7c00dcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x7c00e0: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x7c00e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c00e4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7c00e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7c00e8: 0x6203c  dsll32      $a0, $a2, 0
    ctx->pc = 0x7c00e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 0));
    // 0x7c00ec: 0x145100a  movz        $v0, $t2, $a1
    ctx->pc = 0x7c00ecu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 10));
    // 0x7c00f0: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x7c00f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x7c00f4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7c00f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7c00f8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7c00f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7c00fc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7c00fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7c0100: 0x107282b  sltu        $a1, $t0, $a3
    ctx->pc = 0x7c0100u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7c0104: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7c0104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7c0108: 0xe5400a  movz        $t0, $a3, $a1
    ctx->pc = 0x7c0108u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
    // 0x7c010c: 0x8243c  dsll32      $a0, $t0, 16
    ctx->pc = 0x7c010cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) << (32 + 16));
    // 0x7c0110: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7c0110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7c0114: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7c0114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7c0118: 0x24427e30  addiu       $v0, $v0, 0x7E30
    ctx->pc = 0x7c0118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32304));
    // 0x7c011c: 0xfc430010  sd          $v1, 0x10($v0)
    ctx->pc = 0x7c011cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 3)); ps2TraceGuestWrite(rdram, 0x957E40u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x957E40u, _value); } while (0);
    // 0x7c0120: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0120u;
        // 0x7c0124: 0xfc430020  sd          $v1, 0x20($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0128u;
label_7c0128:
    // 0x7c0128: 0xc9182b  sltu        $v1, $a2, $t1
    ctx->pc = 0x7c0128u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7c012c: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x7c012cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7c0130: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x7c0130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0134: 0xa2300a  movz        $a2, $a1, $v0
    ctx->pc = 0x7c0134u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
    // 0x7c0138: 0x123200a  movz        $a0, $t1, $v1
    ctx->pc = 0x7c0138u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 9));
    // 0x7c013c: 0x10a282b  sltu        $a1, $t0, $t2
    ctx->pc = 0x7c013cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x7c0140: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x7c0140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0144: 0x145100a  movz        $v0, $t2, $a1
    ctx->pc = 0x7c0144u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 10));
    // 0x7c0148: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7c0148u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7c014c: 0x6183c  dsll32      $v1, $a2, 0
    ctx->pc = 0x7c014cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
    // 0x7c0150: 0x107282b  sltu        $a1, $t0, $a3
    ctx->pc = 0x7c0150u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7c0154: 0x31c3a  dsrl        $v1, $v1, 16
    ctx->pc = 0x7c0154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 16);
    // 0x7c0158: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x7c0158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x7c015c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x7c015cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x7c0160: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7c0160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7c0164: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7c0164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7c0168: 0xe5400a  movz        $t0, $a3, $a1
    ctx->pc = 0x7c0168u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
    // 0x7c016c: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7c016cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x7c0170: 0x81842  srl         $v1, $t0, 1
    ctx->pc = 0x7c0170u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x7c0174: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x7c0174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x7c0178: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7c0178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7c017c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7c017cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7c0180: 0x24427e30  addiu       $v0, $v0, 0x7E30
    ctx->pc = 0x7c0180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32304));
    // 0x7c0184: 0xfc440010  sd          $a0, 0x10($v0)
    ctx->pc = 0x7c0184u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x957E40u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x957E40u, _value); } while (0);
    // 0x7c0188: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0188u;
        // 0x7c018c: 0xfc440020  sd          $a0, 0x20($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0190u;
}
