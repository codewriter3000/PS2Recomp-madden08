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

// Function: sub_003AD1A0
// Address: 0x3ad1a0 - 0x3ad268
void sub_003AD1A0_0x3ad1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AD1A0_0x3ad1a0");
#endif

    switch (ctx->pc) {
        case 0x3ad1b4u: goto label_3ad1b4;
        case 0x3ad1bcu: goto label_3ad1bc;
        case 0x3ad234u: goto label_3ad234;
        case 0x3ad240u: goto label_3ad240;
        case 0x3ad254u: goto label_3ad254;
        default: break;
    }

    ctx->pc = 0x3ad1a0u;

    // 0x3ad1a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ad1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ad1a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ad1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ad1a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ad1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ad1ac: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3AD1ACu;
    SET_GPR_U32(ctx, 31, 0x3AD1B4u);
    ctx->pc = 0x3AD1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD1ACu;
    // 0x3ad1b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3AD1ACu, 0x3AD1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD1B4u;
label_3ad1b4:
    // 0x3ad1b4: 0xc0d767c  jal         func_35D9F0
    ctx->pc = 0x3AD1B4u;
    SET_GPR_U32(ctx, 31, 0x3AD1BCu);
    ctx->pc = 0x3AD1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD1B4u;
    // 0x3ad1b8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D9F0u, 0x3AD1B4u, 0x3AD1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD1BCu;
label_3ad1bc:
    // 0x3ad1bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ad1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ad1c0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ad1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3ad1c4: 0x24421390  addiu       $v0, $v0, 0x1390
    ctx->pc = 0x3ad1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5008));
    // 0x3ad1c8: 0x24631368  addiu       $v1, $v1, 0x1368
    ctx->pc = 0x3ad1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4968));
    // 0x3ad1cc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3ad1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3ad1d0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x3ad1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3ad1d4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3ad1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x3ad1d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ad1d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad1dc: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x3ad1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x3ad1e0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3ad1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x3ad1e4: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x3ad1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ad1e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ad1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ad1ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ad1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3AD1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD1F0u;
        // 0x3ad1f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD1F8u;
    // 0x3ad1f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ad1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ad1fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ad1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ad200: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ad200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ad204: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ad204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3ad208: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ad208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ad20c: 0x24421368  addiu       $v0, $v0, 0x1368
    ctx->pc = 0x3ad20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4968));
    // 0x3ad210: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ad210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ad214: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ad214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad218: 0x24631390  addiu       $v1, $v1, 0x1390
    ctx->pc = 0x3ad218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5008));
    // 0x3ad21c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ad21cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad220: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3ad220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3ad224: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3ad224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3ad228: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3ad228u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3ad22c: 0xc0d7682  jal         func_35DA08
    ctx->pc = 0x3AD22Cu;
    SET_GPR_U32(ctx, 31, 0x3AD234u);
    ctx->pc = 0x3AD230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD22Cu;
    // 0x3ad230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DA08u, 0x3AD22Cu, 0x3AD234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD234u;
label_3ad234:
    // 0x3ad234: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ad234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ad238: 0xc115cda  jal         func_457368
    ctx->pc = 0x3AD238u;
    SET_GPR_U32(ctx, 31, 0x3AD240u);
    ctx->pc = 0x3AD23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD238u;
    // 0x3ad23c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AD238u, 0x3AD240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD240u;
label_3ad240:
    // 0x3ad240: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ad240u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ad244: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3AD244u;
    {
        const bool branch_taken_0x3ad244 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD244u;
        // 0x3ad248: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad244) {
            ctx->pc = 0x3AD258u;
            goto label_3ad258;
        }
    }
    ctx->pc = 0x3AD24Cu;
    // 0x3ad24c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3AD24Cu;
    SET_GPR_U32(ctx, 31, 0x3AD254u);
    ctx->pc = 0x3AD250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD24Cu;
    // 0x3ad250: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AD24Cu, 0x3AD254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD254u;
label_3ad254:
    // 0x3ad254: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ad254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ad258:
    // 0x3ad258: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ad258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ad25c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad25cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ad260: 0x3e00008  jr          $ra
    ctx->pc = 0x3AD260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD260u;
        // 0x3ad264: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD268u;
}
