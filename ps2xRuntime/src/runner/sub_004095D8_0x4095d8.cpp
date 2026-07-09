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

// Function: sub_004095D8
// Address: 0x4095d8 - 0x409678
void sub_004095D8_0x4095d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004095D8_0x4095d8");
#endif

    switch (ctx->pc) {
        case 0x409624u: goto label_409624;
        case 0x409634u: goto label_409634;
        case 0x409644u: goto label_409644;
        default: break;
    }

    ctx->pc = 0x4095d8u;

    // 0x4095d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4095d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4095dc: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x4095dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x4095e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4095e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4095e4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4095e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4095e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4095e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4095ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4095ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4095f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4095f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4095f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4095f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4095f8: 0x2452f400  addiu       $s2, $v0, -0xC00
    ctx->pc = 0x4095f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964224));
    // 0x4095fc: 0x3c050041  lui         $a1, 0x41
    ctx->pc = 0x4095fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65 << 16));
    // 0x409600: 0x3c070041  lui         $a3, 0x41
    ctx->pc = 0x409600u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65 << 16));
    // 0x409604: 0x3c080010  lui         $t0, 0x10
    ctx->pc = 0x409604u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16 << 16));
    // 0x409608: 0x24a59468  addiu       $a1, $a1, -0x6B98
    ctx->pc = 0x409608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939752));
    // 0x40960c: 0x24c634d8  addiu       $a2, $a2, 0x34D8
    ctx->pc = 0x40960cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13528));
    // 0x409610: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x409610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x409614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x409618: 0x24e795a8  addiu       $a3, $a3, -0x6A58
    ctx->pc = 0x409618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940072));
    // 0x40961c: 0xc1026bc  jal         func_409AF0
    ctx->pc = 0x40961Cu;
    SET_GPR_U32(ctx, 31, 0x409624u);
    ctx->pc = 0x409620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40961Cu;
    // 0x409620: 0x250834e8  addiu       $t0, $t0, 0x34E8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 13544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409AF0u, 0x40961Cu, 0x409624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409624u;
label_409624:
    // 0x409624: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x409624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409628: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x409628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40962c: 0xc1026d8  jal         func_409B60
    ctx->pc = 0x40962Cu;
    SET_GPR_U32(ctx, 31, 0x409634u);
    ctx->pc = 0x409630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40962Cu;
    // 0x409630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409B60u, 0x40962Cu, 0x409634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409634u;
label_409634:
    // 0x409634: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x409634u;
    {
        const bool branch_taken_0x409634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x409634) {
            ctx->pc = 0x409638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x409634u;
            // 0x409638: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x409650u;
            goto label_409650;
        }
    }
    ctx->pc = 0x40963Cu;
    // 0x40963c: 0xc102716  jal         func_409C58
    ctx->pc = 0x40963Cu;
    SET_GPR_U32(ctx, 31, 0x409644u);
    ctx->pc = 0x409640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40963Cu;
    // 0x409640: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409C58u, 0x40963Cu, 0x409644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409644u;
label_409644:
    // 0x409644: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x409644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x409648: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x409648u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x40964c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x40964cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_409650:
    // 0x409650: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x409650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x409654: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x409654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x409658: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x409658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40965c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40965cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x409660: 0x3e00008  jr          $ra
    ctx->pc = 0x409660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409660u;
        // 0x409664: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409668u;
    // 0x409668: 0x27bd0160  addiu       $sp, $sp, 0x160
    ctx->pc = 0x409668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x40966c: 0x0  nop
    ctx->pc = 0x40966cu;
    // NOP
    // 0x409670: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x409670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x409674: 0x0  nop
    ctx->pc = 0x409674u;
    // NOP
}
