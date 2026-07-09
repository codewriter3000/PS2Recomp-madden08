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

// Function: sub_002DE3E8
// Address: 0x2de3e8 - 0x2de458
void sub_002DE3E8_0x2de3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DE3E8_0x2de3e8");
#endif

    switch (ctx->pc) {
        case 0x2de434u: goto label_2de434;
        default: break;
    }

    ctx->pc = 0x2de3e8u;

    // 0x2de3e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2de3ec: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x2de3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2de3f0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2de3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2de3f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2de3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2de3f8: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x2de3f8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x2de3fc: 0x2463fcd9  addiu       $v1, $v1, -0x327
    ctx->pc = 0x2de3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966489));
    // 0x2de400: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2de400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2de404: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x2de404u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x2de408: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2de408u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2de40c: 0x30420044  andi        $v0, $v0, 0x44
    ctx->pc = 0x2de40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)68);
    // 0x2de410: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2DE410u;
    {
        const bool branch_taken_0x2de410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE410u;
        // 0x2de414: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de410) {
            ctx->pc = 0x2DE444u;
            goto label_2de444;
        }
    }
    ctx->pc = 0x2DE418u;
    // 0x2de418: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x2de418u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2de41c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2de41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2de420: 0xa3a50001  sb          $a1, 0x1($sp)
    ctx->pc = 0x2de420u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2de424: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2de424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de428: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2de428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de42c: 0xc0caf04  jal         func_32BC10
    ctx->pc = 0x2DE42Cu;
    SET_GPR_U32(ctx, 31, 0x2DE434u);
    ctx->pc = 0x2DE430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE42Cu;
    // 0x2de430: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BC10u, 0x2DE42Cu, 0x2DE434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE434u;
label_2de434:
    // 0x2de434: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2de434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2de438: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2de438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2de43c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DE43Cu;
    {
        const bool branch_taken_0x2de43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE43Cu;
        // 0x2de440: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de43c) {
            ctx->pc = 0x2DE448u;
            goto label_2de448;
        }
    }
    ctx->pc = 0x2DE444u;
label_2de444:
    // 0x2de444: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2de444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2de448:
    // 0x2de448: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2de448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de44c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE44Cu;
        // 0x2de450: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE454u;
    // 0x2de454: 0x0  nop
    ctx->pc = 0x2de454u;
    // NOP
}
