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

// Function: sub_005C3688
// Address: 0x5c3688 - 0x5c3710
void sub_005C3688_0x5c3688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3688_0x5c3688");
#endif

    switch (ctx->pc) {
        case 0x5c36fcu: goto label_5c36fc;
        default: break;
    }

    ctx->pc = 0x5c3688u;

    // 0x5c3688: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5c3688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5c368c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c368cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c3690: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5c3690u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c3694: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x5c3694u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5c3698: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C3698u;
    {
        const bool branch_taken_0x5c3698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3698u;
        // 0x5c369c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3698) {
            ctx->pc = 0x5C36B4u;
            goto label_5c36b4;
        }
    }
    ctx->pc = 0x5C36A0u;
    // 0x5c36a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c36a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c36a4: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C36A4u;
    {
        const bool branch_taken_0x5c36a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c36a4) {
            ctx->pc = 0x5C36A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C36A4u;
            // 0x5c36a8: 0x240600b4  addiu       $a2, $zero, 0xB4 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C36C8u;
            goto label_5c36c8;
        }
    }
    ctx->pc = 0x5C36ACu;
    // 0x5c36ac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5C36ACu;
    {
        const bool branch_taken_0x5c36ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C36B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C36ACu;
        // 0x5c36b0: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c36ac) {
            ctx->pc = 0x5C36D8u;
            goto label_5c36d8;
        }
    }
    ctx->pc = 0x5C36B4u;
label_5c36b4:
    // 0x5c36b4: 0x3c01c1fd  lui         $at, 0xC1FD
    ctx->pc = 0x5c36b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49661 << 16));
    // 0x5c36b8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5c36b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5c36bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c36bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c36c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C36C0u;
    {
        const bool branch_taken_0x5c36c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C36C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C36C0u;
        // 0x5c36c4: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c36c0) {
            ctx->pc = 0x5C36D8u;
            goto label_5c36d8;
        }
    }
    ctx->pc = 0x5C36C8u;
label_5c36c8:
    // 0x5c36c8: 0x3c0141fd  lui         $at, 0x41FD
    ctx->pc = 0x5c36c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16893 << 16));
    // 0x5c36cc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5c36ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5c36d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c36d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c36d4: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x5c36d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_5c36d8:
    // 0x5c36d8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5c36d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5c36dc: 0x24635838  addiu       $v1, $v1, 0x5838
    ctx->pc = 0x5c36dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22584));
    // 0x5c36e0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5c36e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5c36e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5c36e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5c36e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5c36e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c36ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c36ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c36f0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c36f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c36f4: 0xc170ca8  jal         func_5C32A0
    ctx->pc = 0x5C36F4u;
    SET_GPR_U32(ctx, 31, 0x5C36FCu);
    ctx->pc = 0x5C36F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C36F4u;
    // 0x5c36f8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C32A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C32A0u, 0x5C36F4u, 0x5C36FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C36FCu;
label_5c36fc:
    // 0x5c36fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c36fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c3700: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3700u;
        // 0x5c3704: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3708u;
    // 0x5c3708: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x5c3708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c370c: 0x0  nop
    ctx->pc = 0x5c370cu;
    // NOP
}
