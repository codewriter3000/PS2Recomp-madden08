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

// Function: sub_003E1590
// Address: 0x3e1590 - 0x3e1648
void sub_003E1590_0x3e1590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E1590_0x3e1590");
#endif

    switch (ctx->pc) {
        case 0x3e15ccu: goto label_3e15cc;
        case 0x3e1614u: goto label_3e1614;
        case 0x3e1624u: goto label_3e1624;
        default: break;
    }

    ctx->pc = 0x3e1590u;

    // 0x3e1590: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3e1590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x3e1594: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3e1594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x3e1598: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3e1598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x3e159c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e159cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e15a0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x3e15a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x3e15a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e15a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e15a8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x3e15a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x3e15ac: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3e15acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e15b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e15b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e15b4: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3e15b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x3e15b8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x3e15b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x3e15bc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3e15bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e15c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e15c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e15c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E15C4u;
    SET_GPR_U32(ctx, 31, 0x3E15CCu);
    ctx->pc = 0x3E15C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E15C4u;
    // 0x3e15c8: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E15C4u, 0x3E15CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E15CCu;
label_3e15cc:
    // 0x3e15cc: 0x9604000e  lhu         $a0, 0xE($s0)
    ctx->pc = 0x3e15ccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x3e15d0: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x3e15d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3e15d4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x3e15d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x3e15d8: 0x24031770  addiu       $v1, $zero, 0x1770
    ctx->pc = 0x3e15d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
    // 0x3e15dc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x3e15dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e15e0: 0xa7a4000c  sh          $a0, 0xC($sp)
    ctx->pc = 0x3e15e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x3e15e4: 0x3c090010  lui         $t1, 0x10
    ctx->pc = 0x3e15e4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16 << 16));
    // 0x3e15e8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e15e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e15ec: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x3e15ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x3e15f0: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x3e15f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3e15f4: 0x25291098  addiu       $t1, $t1, 0x1098
    ctx->pc = 0x3e15f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4248));
    // 0x3e15f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3e15f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3e15fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e15fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1600: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3e1600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1604: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x3e1604u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x3e1608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e1608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e160c: 0xc0f854e  jal         func_3E1538
    ctx->pc = 0x3E160Cu;
    SET_GPR_U32(ctx, 31, 0x3E1614u);
    ctx->pc = 0x3E1610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E160Cu;
    // 0x3e1610: 0xa3aa001c  sb          $t2, 0x1C($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1538u, 0x3E160Cu, 0x3E1614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1614u;
label_3e1614:
    // 0x3e1614: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3e1614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x3e1618: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3e1618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e161c: 0xc0fe6fe  jal         func_3F9BF8
    ctx->pc = 0x3E161Cu;
    SET_GPR_U32(ctx, 31, 0x3E1624u);
    ctx->pc = 0x3E1620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E161Cu;
    // 0x3e1620: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9BF8u, 0x3E161Cu, 0x3E1624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1624u;
label_3e1624:
    // 0x3e1624: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3e1624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e1628: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3e1628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e162c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3e162cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e1630: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3e1630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e1634: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3e1634u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3e1638: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x3e1638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3e163c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E163Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E163Cu;
        // 0x3e1640: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E163Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1644u;
    // 0x3e1644: 0x0  nop
    ctx->pc = 0x3e1644u;
    // NOP
}
