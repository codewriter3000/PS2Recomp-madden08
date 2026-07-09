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

// Function: sub_002D81B0
// Address: 0x2d81b0 - 0x2d8250
void sub_002D81B0_0x2d81b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D81B0_0x2d81b0");
#endif

    switch (ctx->pc) {
        case 0x2d81b0u: goto label_2d81b0;
        case 0x2d81b4u: goto label_2d81b4;
        case 0x2d81b8u: goto label_2d81b8;
        case 0x2d81bcu: goto label_2d81bc;
        case 0x2d81c0u: goto label_2d81c0;
        case 0x2d81c4u: goto label_2d81c4;
        case 0x2d81c8u: goto label_2d81c8;
        case 0x2d81ccu: goto label_2d81cc;
        case 0x2d81d0u: goto label_2d81d0;
        case 0x2d81d4u: goto label_2d81d4;
        case 0x2d81d8u: goto label_2d81d8;
        case 0x2d81dcu: goto label_2d81dc;
        case 0x2d81e0u: goto label_2d81e0;
        case 0x2d81e4u: goto label_2d81e4;
        case 0x2d81e8u: goto label_2d81e8;
        case 0x2d81ecu: goto label_2d81ec;
        case 0x2d81f0u: goto label_2d81f0;
        case 0x2d81f4u: goto label_2d81f4;
        case 0x2d81f8u: goto label_2d81f8;
        case 0x2d81fcu: goto label_2d81fc;
        case 0x2d8200u: goto label_2d8200;
        case 0x2d8204u: goto label_2d8204;
        case 0x2d8208u: goto label_2d8208;
        case 0x2d820cu: goto label_2d820c;
        case 0x2d8210u: goto label_2d8210;
        case 0x2d8214u: goto label_2d8214;
        case 0x2d8218u: goto label_2d8218;
        case 0x2d821cu: goto label_2d821c;
        case 0x2d8220u: goto label_2d8220;
        case 0x2d8224u: goto label_2d8224;
        case 0x2d8228u: goto label_2d8228;
        case 0x2d822cu: goto label_2d822c;
        case 0x2d8230u: goto label_2d8230;
        case 0x2d8234u: goto label_2d8234;
        case 0x2d8238u: goto label_2d8238;
        case 0x2d823cu: goto label_2d823c;
        case 0x2d8240u: goto label_2d8240;
        case 0x2d8244u: goto label_2d8244;
        case 0x2d8248u: goto label_2d8248;
        case 0x2d824cu: goto label_2d824c;
        default: break;
    }

    ctx->pc = 0x2d81b0u;

label_2d81b0:
    // 0x2d81b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d81b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2d81b4:
    // 0x2d81b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2d81b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2d81b8:
    // 0x2d81b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d81b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2d81bc:
    // 0x2d81bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d81bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d81c0:
    // 0x2d81c0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d81c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d81c4:
    // 0x2d81c4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x2d81c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_2d81c8:
    // 0x2d81c8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x2d81c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_2d81cc:
    // 0x2d81cc: 0x40f809  jalr        $v0
label_2d81d0:
    if (ctx->pc == 0x2D81D0u) {
        ctx->pc = 0x2D81D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D81CCu;
        // 0x2d81d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D81D4u;
        goto label_2d81d4;
    }
    ctx->pc = 0x2D81CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D81D4u);
        ctx->pc = 0x2D81D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D81CCu;
        // 0x2d81d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D81CCu, 0x2D81D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D81D4u;
label_2d81d4:
    // 0x2d81d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d81d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d81d8:
    // 0x2d81d8: 0xc0c81fc  jal         func_3207F0
label_2d81dc:
    if (ctx->pc == 0x2D81DCu) {
        ctx->pc = 0x2D81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D81D8u;
        // 0x2d81dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D81E0u;
        goto label_2d81e0;
    }
    ctx->pc = 0x2D81D8u;
    SET_GPR_U32(ctx, 31, 0x2D81E0u);
    ctx->pc = 0x2D81DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D81D8u;
    // 0x2d81dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2D81D8u, 0x2D81E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D81E0u;
label_2d81e0:
    // 0x2d81e0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d81e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d81e4:
    // 0x2d81e4: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x2d81e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_2d81e8:
    // 0x2d81e8: 0x8c43008c  lw          $v1, 0x8C($v0)
    ctx->pc = 0x2d81e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_2d81ec:
    // 0x2d81ec: 0x60f809  jalr        $v1
label_2d81f0:
    if (ctx->pc == 0x2D81F0u) {
        ctx->pc = 0x2D81F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D81ECu;
        // 0x2d81f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D81F4u;
        goto label_2d81f4;
    }
    ctx->pc = 0x2D81ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D81F4u);
        ctx->pc = 0x2D81F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D81ECu;
        // 0x2d81f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D81ECu, 0x2D81F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D81F4u;
label_2d81f4:
    // 0x2d81f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d81f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d81f8:
    // 0x2d81f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d81f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d81fc:
    // 0x2d81fc: 0x8c442c68  lw          $a0, 0x2C68($v0)
    ctx->pc = 0x2d81fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11368)));
label_2d8200:
    // 0x2d8200: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2d8200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d8204:
    // 0x2d8204: 0xc0c450e  jal         func_311438
label_2d8208:
    if (ctx->pc == 0x2D8208u) {
        ctx->pc = 0x2D8208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8204u;
        // 0x2d8208: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D820Cu;
        goto label_2d820c;
    }
    ctx->pc = 0x2D8204u;
    SET_GPR_U32(ctx, 31, 0x2D820Cu);
    ctx->pc = 0x2D8208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8204u;
    // 0x2d8208: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2D8204u, 0x2D820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D820Cu;
label_2d820c:
    // 0x2d820c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d820cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d8210:
    // 0x2d8210: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d8210u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d8214:
    // 0x2d8214: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d8214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d8218:
    // 0x2d8218: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d8218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d821c:
    // 0x2d821c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d8220:
    if (ctx->pc == 0x2D8220u) {
        ctx->pc = 0x2D8220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D821Cu;
        // 0x2d8220: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8224u;
        goto label_2d8224;
    }
    ctx->pc = 0x2D821Cu;
    {
        const bool branch_taken_0x2d821c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D821Cu;
        // 0x2d8220: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d821c) {
            ctx->pc = 0x2D8238u;
            goto label_2d8238;
        }
    }
    ctx->pc = 0x2D8224u;
label_2d8224:
    // 0x2d8224: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d8224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d8228:
    // 0x2d8228: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d8228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d822c:
    // 0x2d822c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d822cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d8230:
    // 0x2d8230: 0xa0f809  jalr        $a1
label_2d8234:
    if (ctx->pc == 0x2D8234u) {
        ctx->pc = 0x2D8238u;
        goto label_2d8238;
    }
    ctx->pc = 0x2D8230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D8238u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8230u, 0x2D8238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8238u;
label_2d8238:
    // 0x2d8238: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d8238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d823c:
    // 0x2d823c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d823cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2d8240:
    // 0x2d8240: 0x3e00008  jr          $ra
label_2d8244:
    if (ctx->pc == 0x2D8244u) {
        ctx->pc = 0x2D8244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8240u;
        // 0x2d8244: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8248u;
        goto label_2d8248;
    }
    ctx->pc = 0x2D8240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8240u;
        // 0x2d8244: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8248u;
label_2d8248:
    // 0x2d8248: 0xac440014  sw          $a0, 0x14($v0)
    ctx->pc = 0x2d8248u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
label_2d824c:
    // 0x2d824c: 0x0  nop
    ctx->pc = 0x2d824cu;
    // NOP
}
