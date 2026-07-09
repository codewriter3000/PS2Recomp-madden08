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

// Function: FUN_00251268
// Address: 0x251268 - 0x2512e8
void FUN_00251268_0x251268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00251268_0x251268");
#endif

    switch (ctx->pc) {
        case 0x2512a8u: goto label_2512a8;
        case 0x2512c8u: goto label_2512c8;
        default: break;
    }

    ctx->pc = 0x251268u;

    // 0x251268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x251268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25126c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x25126cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251270: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x251270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x251274: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x251274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x251278: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x251278u;
    {
        const bool branch_taken_0x251278 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x25127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251278u;
        // 0x25127c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251278) {
            ctx->pc = 0x251288u;
            goto label_251288;
        }
    }
    ctx->pc = 0x251280u;
    // 0x251280: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x251280u;
    {
        const bool branch_taken_0x251280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251280u;
        // 0x251284: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251280) {
            ctx->pc = 0x2512DCu;
            goto label_2512dc;
        }
    }
    ctx->pc = 0x251288u;
label_251288:
    // 0x251288: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x251288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x25128c: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25128Cu;
    {
        const bool branch_taken_0x25128c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x25128c) {
            ctx->pc = 0x251290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25128Cu;
            // 0x251290: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2512B4u;
            goto label_2512b4;
        }
    }
    ctx->pc = 0x251294u;
    // 0x251294: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x251294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x251298: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x251298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25129c: 0x24a530f0  addiu       $a1, $a1, 0x30F0
    ctx->pc = 0x25129cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12528));
    // 0x2512a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2512A0u;
    SET_GPR_U32(ctx, 31, 0x2512A8u);
    ctx->pc = 0x2512A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2512A0u;
    // 0x2512a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2512A0u, 0x2512A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2512A8u;
label_2512a8:
    // 0x2512a8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2512a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2512ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2512ACu;
    {
        const bool branch_taken_0x2512ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2512B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512ACu;
        // 0x2512b0: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2512ac) {
            ctx->pc = 0x2512D0u;
            goto label_2512d0;
        }
    }
    ctx->pc = 0x2512B4u;
label_2512b4:
    // 0x2512b4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2512b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2512b8: 0x24a53128  addiu       $a1, $a1, 0x3128
    ctx->pc = 0x2512b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12584));
    // 0x2512bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2512bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2512c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2512C0u;
    SET_GPR_U32(ctx, 31, 0x2512C8u);
    ctx->pc = 0x2512C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2512C0u;
    // 0x2512c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2512C0u, 0x2512C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2512C8u;
label_2512c8:
    // 0x2512c8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2512c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2512cc: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x2512ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_2512d0:
    // 0x2512d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2512d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2512d4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2512d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2512d8: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x2512d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_2512dc:
    // 0x2512dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2512dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2512e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2512E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2512E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512E0u;
        // 0x2512e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2512E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2512E8u;
}
