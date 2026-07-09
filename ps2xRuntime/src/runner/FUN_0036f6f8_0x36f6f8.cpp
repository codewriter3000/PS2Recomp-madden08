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

// Function: FUN_0036f6f8
// Address: 0x36f6f8 - 0x36f778
void FUN_0036f6f8_0x36f6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036f6f8_0x36f6f8");
#endif

    switch (ctx->pc) {
        case 0x36f72cu: goto label_36f72c;
        default: break;
    }

    ctx->pc = 0x36f6f8u;

    // 0x36f6f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36f6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x36f6fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36f6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x36f700: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36f700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f704: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36f704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x36f708: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36f708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x36f70c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x36f70cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x36f710: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x36f710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x36f714: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x36f714u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x36f718: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x36f718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x36f71c: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x36f71cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x36f720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36f724: 0xc0ddc02  jal         func_377008
    ctx->pc = 0x36F724u;
    SET_GPR_U32(ctx, 31, 0x36F72Cu);
    ctx->pc = 0x36F728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F724u;
    // 0x36f728: 0x311400ff  andi        $s4, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x377008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377008u, 0x36F724u, 0x36F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F72Cu;
label_36f72c:
    // 0x36f72c: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x36f72cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x36f730: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36f730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36f734: 0x2128025  or          $s0, $s0, $s2
    ctx->pc = 0x36f734u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x36f738: 0x2442b878  addiu       $v0, $v0, -0x4788
    ctx->pc = 0x36f738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948984));
    // 0x36f73c: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x36f73cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x36f740: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36f740u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36f744: 0x2138025  or          $s0, $s0, $s3
    ctx->pc = 0x36f744u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 19));
    // 0x36f748: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x36f748u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f74c: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x36f74cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x36f750: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36f750u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x36f754: 0x2148025  or          $s0, $s0, $s4
    ctx->pc = 0x36f754u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 20));
    // 0x36f758: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x36f758u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36f75c: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x36f75cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x36f760: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36f760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x36f764: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36f764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x36f768: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x36f768u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36f76c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36f770: 0x3e00008  jr          $ra
    ctx->pc = 0x36F770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F770u;
        // 0x36f774: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F778u;
}
