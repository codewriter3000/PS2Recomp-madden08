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

// Function: FUN_003441d0
// Address: 0x3441d0 - 0x344288
void FUN_003441d0_0x3441d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003441d0_0x3441d0");
#endif

    switch (ctx->pc) {
        case 0x3441f8u: goto label_3441f8;
        case 0x344208u: goto label_344208;
        case 0x344228u: goto label_344228;
        default: break;
    }

    ctx->pc = 0x3441d0u;

    // 0x3441d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3441d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3441d4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3441d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3441d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3441d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3441dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3441dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3441e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3441e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3441e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3441e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3441e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3441e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3441ec: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x3441ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3441f0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x3441F0u;
    SET_GPR_U32(ctx, 31, 0x3441F8u);
    ctx->pc = 0x3441F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3441F0u;
    // 0x3441f4: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3441F0u, 0x3441F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3441F8u;
label_3441f8:
    // 0x3441f8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x3441f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3441fc: 0x26040038  addiu       $a0, $s0, 0x38
    ctx->pc = 0x3441fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x344200: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x344200u;
    SET_GPR_U32(ctx, 31, 0x344208u);
    ctx->pc = 0x344204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344200u;
    // 0x344204: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x344200u, 0x344208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344208u;
label_344208:
    // 0x344208: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x344208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x34420c: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x34420cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x344210: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x344210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344214: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x344214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x344218: 0xae030078  sw          $v1, 0x78($s0)
    ctx->pc = 0x344218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 3));
    // 0x34421c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x34421cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x344220: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x344220u;
    SET_GPR_U32(ctx, 31, 0x344228u);
    ctx->pc = 0x344224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344220u;
    // 0x344224: 0xae02007c  sw          $v0, 0x7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x344220u, 0x344228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344228u;
label_344228:
    // 0x344228: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x344228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x34422c: 0xae000658  sw          $zero, 0x658($s0)
    ctx->pc = 0x34422cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1624), GPR_U32(ctx, 0));
    // 0x344230: 0xae030650  sw          $v1, 0x650($s0)
    ctx->pc = 0x344230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1616), GPR_U32(ctx, 3));
    // 0x344234: 0xae000120  sw          $zero, 0x120($s0)
    ctx->pc = 0x344234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 0));
    // 0x344238: 0xae000124  sw          $zero, 0x124($s0)
    ctx->pc = 0x344238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 0));
    // 0x34423c: 0xae0000f8  sw          $zero, 0xF8($s0)
    ctx->pc = 0x34423cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 0));
    // 0x344240: 0xae0000fc  sw          $zero, 0xFC($s0)
    ctx->pc = 0x344240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
    // 0x344244: 0xae000108  sw          $zero, 0x108($s0)
    ctx->pc = 0x344244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 0));
    // 0x344248: 0xae00065c  sw          $zero, 0x65C($s0)
    ctx->pc = 0x344248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1628), GPR_U32(ctx, 0));
    // 0x34424c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x34424cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x344250: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x344250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x344254: 0xae000100  sw          $zero, 0x100($s0)
    ctx->pc = 0x344254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 0));
    // 0x344258: 0xae000104  sw          $zero, 0x104($s0)
    ctx->pc = 0x344258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 0));
    // 0x34425c: 0xae00010c  sw          $zero, 0x10C($s0)
    ctx->pc = 0x34425cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 0));
    // 0x344260: 0xae000110  sw          $zero, 0x110($s0)
    ctx->pc = 0x344260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 0));
    // 0x344264: 0xae000114  sw          $zero, 0x114($s0)
    ctx->pc = 0x344264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 0));
    // 0x344268: 0xae000118  sw          $zero, 0x118($s0)
    ctx->pc = 0x344268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 0));
    // 0x34426c: 0xae00011c  sw          $zero, 0x11C($s0)
    ctx->pc = 0x34426cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 0));
    // 0x344270: 0xae000654  sw          $zero, 0x654($s0)
    ctx->pc = 0x344270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1620), GPR_U32(ctx, 0));
    // 0x344274: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x344274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x344278: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x344278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34427c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34427cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344280: 0x3e00008  jr          $ra
    ctx->pc = 0x344280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344280u;
        // 0x344284: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344288u;
}
