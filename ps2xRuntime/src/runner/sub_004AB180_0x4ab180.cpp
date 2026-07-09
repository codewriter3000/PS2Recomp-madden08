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

// Function: sub_004AB180
// Address: 0x4ab180 - 0x4ab280
void sub_004AB180_0x4ab180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AB180_0x4ab180");
#endif

    switch (ctx->pc) {
        case 0x4ab198u: goto label_4ab198;
        case 0x4ab1d8u: goto label_4ab1d8;
        case 0x4ab1e4u: goto label_4ab1e4;
        case 0x4ab248u: goto label_4ab248;
        case 0x4ab260u: goto label_4ab260;
        default: break;
    }

    ctx->pc = 0x4ab180u;

    // 0x4ab180: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x4ab180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x4ab184: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x4ab184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x4ab188: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x4ab188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x4ab18c: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x4ab18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x4ab190: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x4AB190u;
    SET_GPR_U32(ctx, 31, 0x4AB198u);
    ctx->pc = 0x4AB194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB190u;
    // 0x4ab194: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x4AB190u, 0x4AB198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB198u;
label_4ab198:
    // 0x4ab198: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4ab198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4ab19c: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x4ab19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x4ab1a0: 0x245085c8  addiu       $s0, $v0, -0x7A38
    ctx->pc = 0x4ab1a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936008));
    // 0x4ab1a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ab1a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab1a8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ab1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9185D4u));
    // 0x4ab1ac: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x4ab1acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9185D0u));
    // 0x4ab1b0: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x4ab1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9185D8u));
    // 0x4ab1b4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4ab1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4ab1b8: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4AB1B8u;
    {
        const bool branch_taken_0x4ab1b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB1B8u;
        // 0x4ab1bc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab1b8) {
            ctx->pc = 0x4AB20Cu;
            goto label_4ab20c;
        }
    }
    ctx->pc = 0x4AB1C0u;
    // 0x4ab1c0: 0x90a30008  lbu         $v1, 0x8($a1)
    ctx->pc = 0x4ab1c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4ab1c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4ab1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab1c8: 0xa3a301d0  sb          $v1, 0x1D0($sp)
    ctx->pc = 0x4ab1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 464), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ab1cc: 0x90a2000a  lbu         $v0, 0xA($a1)
    ctx->pc = 0x4ab1ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x4ab1d0: 0xc12a2aa  jal         func_4A8AA8
    ctx->pc = 0x4AB1D0u;
    SET_GPR_U32(ctx, 31, 0x4AB1D8u);
    ctx->pc = 0x4AB1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB1D0u;
    // 0x4ab1d4: 0xa3a201d1  sb          $v0, 0x1D1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8AA8u, 0x4AB1D0u, 0x4AB1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB1D8u;
label_4ab1d8:
    // 0x4ab1d8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x4ab1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4ab1dc: 0xc12a122  jal         func_4A8488
    ctx->pc = 0x4AB1DCu;
    SET_GPR_U32(ctx, 31, 0x4AB1E4u);
    ctx->pc = 0x4AB1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB1DCu;
    // 0x4ab1e0: 0xa3a201d3  sb          $v0, 0x1D3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 467), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8488u, 0x4AB1DCu, 0x4AB1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB1E4u;
label_4ab1e4:
    // 0x4ab1e4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4AB1E4u;
    {
        const bool branch_taken_0x4ab1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB1E4u;
        // 0x4ab1e8: 0x3403e000  ori         $v1, $zero, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab1e4) {
            ctx->pc = 0x4AB220u;
            goto label_4ab220;
        }
    }
    ctx->pc = 0x4AB1ECu;
    // 0x4ab1ec: 0x8442002e  lh          $v0, 0x2E($v0)
    ctx->pc = 0x4ab1ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x4ab1f0: 0x3042e000  andi        $v0, $v0, 0xE000
    ctx->pc = 0x4ab1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57344);
    // 0x4ab1f4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4AB1F4u;
    {
        const bool branch_taken_0x4ab1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4AB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB1F4u;
        // 0x4ab1f8: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab1f4) {
            ctx->pc = 0x4AB220u;
            goto label_4ab220;
        }
    }
    ctx->pc = 0x4AB1FCu;
    // 0x4ab1fc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x4ab1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x4ab200: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4ab200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4ab204: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4AB204u;
    {
        const bool branch_taken_0x4ab204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB204u;
        // 0x4ab208: 0xafa201c4  sw          $v0, 0x1C4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab204) {
            ctx->pc = 0x4AB220u;
            goto label_4ab220;
        }
    }
    ctx->pc = 0x4AB20Cu;
label_4ab20c:
    // 0x4ab20c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ab20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ab210: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4ab210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ab214: 0xa3a201d1  sb          $v0, 0x1D1($sp)
    ctx->pc = 0x4ab214u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ab218: 0xa3a301d3  sb          $v1, 0x1D3($sp)
    ctx->pc = 0x4ab218u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 467), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ab21c: 0xa3a001d0  sb          $zero, 0x1D0($sp)
    ctx->pc = 0x4ab21cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 464), (uint8_t)GPR_U32(ctx, 0));
label_4ab220:
    // 0x4ab220: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4ab220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4ab224: 0x8e2385c8  lw          $v1, -0x7A38($s1)
    ctx->pc = 0x4ab224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294936008)));
    // 0x4ab228: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4ab228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4ab22c: 0xa3a000e0  sb          $zero, 0xE0($sp)
    ctx->pc = 0x4ab22cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ab230: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x4ab230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x4ab234: 0x263085c8  addiu       $s0, $s1, -0x7A38
    ctx->pc = 0x4ab234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936008));
    // 0x4ab238: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AB238u;
    {
        const bool branch_taken_0x4ab238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AB23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB238u;
        // 0x4ab23c: 0xafa200e4  sw          $v0, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab238) {
            ctx->pc = 0x4AB24Cu;
            goto label_4ab24c;
        }
    }
    ctx->pc = 0x4AB240u;
    // 0x4ab240: 0xc147480  jal         func_51D200
    ctx->pc = 0x4AB240u;
    SET_GPR_U32(ctx, 31, 0x4AB248u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4AB240u, 0x4AB248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB248u;
label_4ab248:
    // 0x4ab248: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x4ab248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
label_4ab24c:
    // 0x4ab24c: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x4ab24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x4ab250: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ab250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab254: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x4ab254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x4ab258: 0xc12a41c  jal         func_4A9070
    ctx->pc = 0x4AB258u;
    SET_GPR_U32(ctx, 31, 0x4AB260u);
    ctx->pc = 0x4AB25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB258u;
    // 0x4ab25c: 0xafa201c4  sw          $v0, 0x1C4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9070u, 0x4AB258u, 0x4AB260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB260u;
label_4ab260:
    // 0x4ab260: 0xa2020018  sb          $v0, 0x18($s0)
    ctx->pc = 0x4ab260u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ab264: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x4ab264u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ab268: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x4ab268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x4ab26c: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x4ab26cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x4ab270: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x4ab270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x4ab274: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB274u;
        // 0x4ab278: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB27Cu;
    // 0x4ab27c: 0x0  nop
    ctx->pc = 0x4ab27cu;
    // NOP
}
