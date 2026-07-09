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

// Function: sub_00512970
// Address: 0x512970 - 0x512a00
void sub_00512970_0x512970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00512970_0x512970");
#endif

    switch (ctx->pc) {
        case 0x51298cu: goto label_51298c;
        case 0x5129dcu: goto label_5129dc;
        default: break;
    }

    ctx->pc = 0x512970u;

    // 0x512970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x512970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x512974: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x512974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x512978: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x512978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51297c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51297cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x512980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x512984: 0xc15709a  jal         func_55C268
    ctx->pc = 0x512984u;
    SET_GPR_U32(ctx, 31, 0x51298Cu);
    ctx->pc = 0x512988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512984u;
    // 0x512988: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x512984u, 0x51298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51298Cu;
label_51298c:
    // 0x51298c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x51298cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x512990: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x512990u;
    {
        const bool branch_taken_0x512990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x512994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512990u;
        // 0x512994: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512990) {
            ctx->pc = 0x5129E8u;
            goto label_5129e8;
        }
    }
    ctx->pc = 0x512998u;
    // 0x512998: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x512998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x51299c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x51299cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5129a0: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x5129a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x5129a4: 0x2c62005f  sltiu       $v0, $v1, 0x5F
    ctx->pc = 0x5129a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x5129a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5129A8u;
    {
        const bool branch_taken_0x5129a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5129ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5129A8u;
        // 0x5129ac: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5129a8) {
            ctx->pc = 0x5129D0u;
            goto label_5129d0;
        }
    }
    ctx->pc = 0x5129B0u;
    // 0x5129b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5129b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5129b4: 0x24421f50  addiu       $v0, $v0, 0x1F50
    ctx->pc = 0x5129b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8016));
    // 0x5129b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5129b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5129bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5129bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5129c0: 0x800008  jr          $a0
    ctx->pc = 0x5129C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5129C8u: goto label_5129c8;
            case 0x5129D0u: goto label_5129d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5129C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5129C8u;
label_5129c8:
    // 0x5129c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5129C8u;
    {
        const bool branch_taken_0x5129c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5129CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5129C8u;
        // 0x5129cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5129c8) {
            ctx->pc = 0x5129D4u;
            goto label_5129d4;
        }
    }
    ctx->pc = 0x5129D0u;
label_5129d0:
    // 0x5129d0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5129d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5129d4:
    // 0x5129d4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5129D4u;
    SET_GPR_U32(ctx, 31, 0x5129DCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5129D4u, 0x5129DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5129DCu;
label_5129dc:
    // 0x5129dc: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x5129dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x5129e0: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x5129e0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5129e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5129e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5129e8:
    // 0x5129e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5129e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5129ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5129ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5129f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5129f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5129f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5129F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5129F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5129F4u;
        // 0x5129f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5129F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5129FCu;
    // 0x5129fc: 0x0  nop
    ctx->pc = 0x5129fcu;
    // NOP
}
