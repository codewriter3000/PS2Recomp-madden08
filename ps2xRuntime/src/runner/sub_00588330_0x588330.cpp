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

// Function: sub_00588330
// Address: 0x588330 - 0x5883e8
void sub_00588330_0x588330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00588330_0x588330");
#endif

    switch (ctx->pc) {
        case 0x58835cu: goto label_58835c;
        case 0x58836cu: goto label_58836c;
        case 0x5883b0u: goto label_5883b0;
        case 0x5883ccu: goto label_5883cc;
        default: break;
    }

    ctx->pc = 0x588330u;

    // 0x588330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x588330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x588334: 0x8f8594dc  lw          $a1, -0x6B24($gp)
    ctx->pc = 0x588334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    // 0x588338: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x588338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58833c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x588340: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x588340u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x588344: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x588344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x588348: 0x2610d8f8  addiu       $s0, $s0, -0x2708
    ctx->pc = 0x588348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957304));
    // 0x58834c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58834cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588350: 0x24120078  addiu       $s2, $zero, 0x78
    ctx->pc = 0x588350u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x588354: 0xc160ade  jal         func_582B78
    ctx->pc = 0x588354u;
    SET_GPR_U32(ctx, 31, 0x58835Cu);
    ctx->pc = 0x588358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588354u;
    // 0x588358: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B78u, 0x588354u, 0x58835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58835Cu;
label_58835c:
    // 0x58835c: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x58835cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x588360: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x588360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588364: 0xc160ade  jal         func_582B78
    ctx->pc = 0x588364u;
    SET_GPR_U32(ctx, 31, 0x58836Cu);
    ctx->pc = 0x588368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588364u;
    // 0x588368: 0x8f8594dc  lw          $a1, -0x6B24($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B78u, 0x588364u, 0x58836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58836Cu;
label_58836c:
    // 0x58836c: 0x8f8494dc  lw          $a0, -0x6B24($gp)
    ctx->pc = 0x58836cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    // 0x588370: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x588370u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x588374: 0x26102ca0  addiu       $s0, $s0, 0x2CA0
    ctx->pc = 0x588374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11424));
    // 0x588378: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x588378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x58837c: 0x8ca527c4  lw          $a1, 0x27C4($a1)
    ctx->pc = 0x58837cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9127C4u));
    // 0x588380: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x588380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x588384: 0x26280001  addiu       $t0, $s1, 0x1
    ctx->pc = 0x588384u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x588388: 0x24490001  addiu       $t1, $v0, 0x1
    ctx->pc = 0x588388u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x58838c: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x58838cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x588390: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x588390u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x588394: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x588394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588398: 0xacc8001c  sw          $t0, 0x1C($a2)
    ctx->pc = 0x588398u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 8));
    // 0x58839c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x58839cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5883a0: 0xace20044  sw          $v0, 0x44($a3)
    ctx->pc = 0x5883a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 68), GPR_U32(ctx, 2));
    // 0x5883a4: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x5883a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5883a8: 0xc204784  jal         func_811E10
    ctx->pc = 0x5883A8u;
    SET_GPR_U32(ctx, 31, 0x5883B0u);
    ctx->pc = 0x5883ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5883A8u;
    // 0x5883ac: 0xac690058  sw          $t1, 0x58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811E10u, 0x5883A8u, 0x5883B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5883B0u;
label_5883b0:
    // 0x5883b0: 0x8f8494dc  lw          $a0, -0x6B24($gp)
    ctx->pc = 0x5883b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    // 0x5883b4: 0x2610003c  addiu       $s0, $s0, 0x3C
    ctx->pc = 0x5883b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x5883b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5883b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5883bc: 0x8ca527c4  lw          $a1, 0x27C4($a1)
    ctx->pc = 0x5883bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9127C4u));
    // 0x5883c0: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x5883c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5883c4: 0xc204784  jal         func_811E10
    ctx->pc = 0x5883C4u;
    SET_GPR_U32(ctx, 31, 0x5883CCu);
    ctx->pc = 0x5883C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5883C4u;
    // 0x5883c8: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811E10u, 0x5883C4u, 0x5883CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5883CCu;
label_5883cc:
    // 0x5883cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5883ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5883d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5883d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5883d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5883d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5883d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5883d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5883dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5883DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5883E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5883DCu;
        // 0x5883e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5883DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5883E4u;
    // 0x5883e4: 0x0  nop
    ctx->pc = 0x5883e4u;
    // NOP
}
