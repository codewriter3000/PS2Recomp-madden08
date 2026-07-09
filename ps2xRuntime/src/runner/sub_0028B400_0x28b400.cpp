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

// Function: sub_0028B400
// Address: 0x28b400 - 0x28b4a8
void sub_0028B400_0x28b400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028B400_0x28b400");
#endif

    switch (ctx->pc) {
        case 0x28b464u: goto label_28b464;
        case 0x28b498u: goto label_28b498;
        default: break;
    }

    ctx->pc = 0x28b400u;

    // 0x28b400: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28b400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28b404: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28b404u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28b408: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x28b408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28b40c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28b40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28b410: 0x24465af0  addiu       $a2, $v0, 0x5AF0
    ctx->pc = 0x28b410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 23280));
    // 0x28b414: 0xac405af0  sw          $zero, 0x5AF0($v0)
    ctx->pc = 0x28b414u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885AF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885AF0u, _value); } while (0);
    // 0x28b418: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28b418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28b41c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x28b41cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b420: 0x30a8ffff  andi        $t0, $a1, 0xFFFF
    ctx->pc = 0x28b420u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28b424: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x28b424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x28b428: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x28b428u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x885AF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885AF8u, _value); } while (0);
    // 0x28b42c: 0xa4c00004  sh          $zero, 0x4($a2)
    ctx->pc = 0x28b42cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885AF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885AF4u, _value); } while (0);
    // 0x28b430: 0x1504000e  bne         $t0, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x28B430u;
    {
        const bool branch_taken_0x28b430 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 4));
        ctx->pc = 0x28B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B430u;
        // 0x28b434: 0xacc0000c  sw          $zero, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b430) {
            ctx->pc = 0x28B46Cu;
            goto label_28b46c;
        }
    }
    ctx->pc = 0x28B438u;
    // 0x28b438: 0x9782f81e  lhu         $v0, -0x7E2($gp)
    ctx->pc = 0x28b438u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965278)));
    // 0x28b43c: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x28b43cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x28b440: 0x246372b0  addiu       $v1, $v1, 0x72B0
    ctx->pc = 0x28b440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29360));
    // 0x28b444: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28b444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28b448: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x28b448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x28b44c: 0x8f89f820  lw          $t1, -0x7E0($gp)
    ctx->pc = 0x28b44cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965280)));
    // 0x28b450: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28b450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28b454: 0x24a55ee0  addiu       $a1, $a1, 0x5EE0
    ctx->pc = 0x28b454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24288));
    // 0x28b458: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x28b458u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28b45c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28B45Cu;
    SET_GPR_U32(ctx, 31, 0x28B464u);
    ctx->pc = 0x28B460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B45Cu;
    // 0x28b460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28B45Cu, 0x28B464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B464u;
label_28b464:
    // 0x28b464: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28B464u;
    {
        const bool branch_taken_0x28b464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B464u;
        // 0x28b468: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b464) {
            ctx->pc = 0x28B49Cu;
            goto label_28b49c;
        }
    }
    ctx->pc = 0x28B46Cu;
label_28b46c:
    // 0x28b46c: 0x9782f81e  lhu         $v0, -0x7E2($gp)
    ctx->pc = 0x28b46cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965278)));
    // 0x28b470: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x28b470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x28b474: 0x246372b0  addiu       $v1, $v1, 0x72B0
    ctx->pc = 0x28b474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29360));
    // 0x28b478: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28b478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28b47c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x28b47cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x28b480: 0x8f8af820  lw          $t2, -0x7E0($gp)
    ctx->pc = 0x28b480u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965280)));
    // 0x28b484: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28b484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28b488: 0x24a55f40  addiu       $a1, $a1, 0x5F40
    ctx->pc = 0x28b488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24384));
    // 0x28b48c: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x28b48cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28b490: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28B490u;
    SET_GPR_U32(ctx, 31, 0x28B498u);
    ctx->pc = 0x28B494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B490u;
    // 0x28b494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28B490u, 0x28B498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B498u;
label_28b498:
    // 0x28b498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_28b49c:
    // 0x28b49c: 0x3e00008  jr          $ra
    ctx->pc = 0x28B49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B49Cu;
        // 0x28b4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B4A4u;
    // 0x28b4a4: 0x0  nop
    ctx->pc = 0x28b4a4u;
    // NOP
}
