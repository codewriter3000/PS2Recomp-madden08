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

// Function: sub_006C9308
// Address: 0x6c9308 - 0x6c9408
void sub_006C9308_0x6c9308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9308_0x6c9308");
#endif

    switch (ctx->pc) {
        case 0x6c9368u: goto label_6c9368;
        case 0x6c9378u: goto label_6c9378;
        case 0x6c93acu: goto label_6c93ac;
        case 0x6c93b8u: goto label_6c93b8;
        case 0x6c93c0u: goto label_6c93c0;
        case 0x6c93d4u: goto label_6c93d4;
        default: break;
    }

    ctx->pc = 0x6c9308u;

    // 0x6c9308: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x6c9308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x6c930c: 0x8f82bc94  lw          $v0, -0x436C($gp)
    ctx->pc = 0x6c930cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c9310: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x6c9310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x6c9314: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x6c9314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x6c9318: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6c9318u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c931c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6c931cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9320: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x6c9320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x6c9324: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x6c9324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x6c9328: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6c9328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c932c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x6c932cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x6c9330: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x6c9330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x6c9334: 0xafb400a4  sw          $s4, 0xA4($sp)
    ctx->pc = 0x6c9334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 20));
    // 0x6c9338: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C9338u;
    {
        const bool branch_taken_0x6c9338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9338u;
        // 0x6c933c: 0xafb400a0  sw          $s4, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9338) {
            ctx->pc = 0x6C9368u;
            goto label_6c9368;
        }
    }
    ctx->pc = 0x6C9340u;
    // 0x6c9340: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c9340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c9344: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c9344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c9348: 0x2442cb28  addiu       $v0, $v0, -0x34D8
    ctx->pc = 0x6c9348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953768));
    // 0x6c934c: 0x24a576c8  addiu       $a1, $a1, 0x76C8
    ctx->pc = 0x6c934cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30408));
    // 0x6c9350: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c9350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9354: 0xa4520004  sh          $s2, 0x4($v0)
    ctx->pc = 0x6c9354u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6c9358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c9358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c935c: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x6c935cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6c9360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C9360u;
    SET_GPR_U32(ctx, 31, 0x6C9368u);
    ctx->pc = 0x6C9364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9360u;
    // 0x6c9364: 0x27a800a4  addiu       $t0, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C9360u, 0x6C9368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9368u;
label_6c9368:
    // 0x6c9368: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x6c9368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x6c936c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6c936cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9370: 0xc0a16ec  jal         func_285BB0
    ctx->pc = 0x6C9370u;
    SET_GPR_U32(ctx, 31, 0x6C9378u);
    ctx->pc = 0x6C9374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9370u;
    // 0x6c9374: 0x8fa500a0  lw          $a1, 0xA0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BB0u, 0x6C9370u, 0x6C9378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9378u;
label_6c9378:
    // 0x6c9378: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x6c9378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c937c: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x6c937cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6c9380: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6c9380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9384: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x6c9384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6c9388: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x6c9388u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c938c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6c938cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9390: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6c9390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9394: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6c9394u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9398: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6c9398u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c939c: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x6c939cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c93a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6c93a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6c93a4: 0xc1b22a4  jal         func_6C8A90
    ctx->pc = 0x6C93A4u;
    SET_GPR_U32(ctx, 31, 0x6C93ACu);
    ctx->pc = 0x6C93A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C93A4u;
    // 0x6c93a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C8A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C8A90u, 0x6C93A4u, 0x6C93ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C93ACu;
label_6c93ac:
    // 0x6c93ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c93acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c93b0: 0xc0a16f2  jal         func_285BC8
    ctx->pc = 0x6C93B0u;
    SET_GPR_U32(ctx, 31, 0x6C93B8u);
    ctx->pc = 0x6C93B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C93B0u;
    // 0x6c93b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BC8u, 0x6C93B0u, 0x6C93B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C93B8u;
label_6c93b8:
    // 0x6c93b8: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x6C93B8u;
    SET_GPR_U32(ctx, 31, 0x6C93C0u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x6C93B8u, 0x6C93C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C93C0u;
label_6c93c0:
    // 0x6c93c0: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x6c93c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6c93c4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C93C4u;
    {
        const bool branch_taken_0x6c93c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C93C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C93C4u;
        // 0x6c93c8: 0x3a620001  xori        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c93c4) {
            ctx->pc = 0x6C93E4u;
            goto label_6c93e4;
        }
    }
    ctx->pc = 0x6C93CCu;
    // 0x6c93cc: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x6C93CCu;
    SET_GPR_U32(ctx, 31, 0x6C93D4u);
    ctx->pc = 0x6C93D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C93CCu;
    // 0x6c93d0: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x6C93CCu, 0x6C93D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C93D4u;
label_6c93d4:
    // 0x6c93d4: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x6c93d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6c93d8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x6c93d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c93dc: 0x3980b  movn        $s3, $zero, $v1
    ctx->pc = 0x6c93dcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x6c93e0: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x6c93e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
label_6c93e4:
    // 0x6c93e4: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x6c93e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6c93e8: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x6c93e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6c93ec: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x6c93ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6c93f0: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x6c93f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6c93f4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x6c93f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6c93f8: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x6c93f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6c93fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C93FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C93FCu;
        // 0x6c9400: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C93FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9404u;
    // 0x6c9404: 0x0  nop
    ctx->pc = 0x6c9404u;
    // NOP
}
