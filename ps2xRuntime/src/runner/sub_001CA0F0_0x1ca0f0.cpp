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

// Function: sub_001CA0F0
// Address: 0x1ca0f0 - 0x1ca1c0
void sub_001CA0F0_0x1ca0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA0F0_0x1ca0f0");
#endif

    switch (ctx->pc) {
        case 0x1ca11cu: goto label_1ca11c;
        case 0x1ca150u: goto label_1ca150;
        case 0x1ca198u: goto label_1ca198;
        default: break;
    }

    ctx->pc = 0x1ca0f0u;

    // 0x1ca0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ca0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ca0f4: 0x9382d7d0  lbu         $v0, -0x2830($gp)
    ctx->pc = 0x1ca0f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957008)));
    // 0x1ca0f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ca0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ca0fc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CA0FCu;
    {
        const bool branch_taken_0x1ca0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA0FCu;
        // 0x1ca100: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca0fc) {
            ctx->pc = 0x1CA12Cu;
            goto label_1ca12c;
        }
    }
    ctx->pc = 0x1CA104u;
    // 0x1ca104: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1ca104u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1ca108: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1ca108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1ca10c: 0x24c69e60  addiu       $a2, $a2, -0x61A0
    ctx->pc = 0x1ca10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942304));
    // 0x1ca110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca114: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1CA114u;
    SET_GPR_U32(ctx, 31, 0x1CA11Cu);
    ctx->pc = 0x1CA118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA114u;
    // 0x1ca118: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1CA114u, 0x1CA11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA11Cu;
label_1ca11c:
    // 0x1ca11c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ca11cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca120: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CA120u;
    {
        const bool branch_taken_0x1ca120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA120u;
        // 0x1ca124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca120) {
            ctx->pc = 0x1CA12Cu;
            goto label_1ca12c;
        }
    }
    ctx->pc = 0x1CA128u;
    // 0x1ca128: 0xa382d7d0  sb          $v0, -0x2830($gp)
    ctx->pc = 0x1ca128u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957008), (uint8_t)GPR_U32(ctx, 2));
label_1ca12c:
    // 0x1ca12c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1ca12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1ca130: 0x9042af41  lbu         $v0, -0x50BF($v0)
    ctx->pc = 0x1ca130u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AF41u));
    // 0x1ca134: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1CA134u;
    {
        const bool branch_taken_0x1ca134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA134u;
        // 0x1ca138: 0x3c06001d  lui         $a2, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca134) {
            ctx->pc = 0x1CA168u;
            goto label_1ca168;
        }
    }
    ctx->pc = 0x1CA13Cu;
    // 0x1ca13c: 0x3c054154  lui         $a1, 0x4154
    ctx->pc = 0x1ca13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16724 << 16));
    // 0x1ca140: 0x24c69e60  addiu       $a2, $a2, -0x61A0
    ctx->pc = 0x1ca140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942304));
    // 0x1ca144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca148: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1CA148u;
    SET_GPR_U32(ctx, 31, 0x1CA150u);
    ctx->pc = 0x1CA14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA148u;
    // 0x1ca14c: 0x34a54650  ori         $a1, $a1, 0x4650 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1CA148u, 0x1CA150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA150u;
label_1ca150:
    // 0x1ca150: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ca150u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca154: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CA154u;
    {
        const bool branch_taken_0x1ca154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA154u;
        // 0x1ca158: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca154) {
            ctx->pc = 0x1CA1B0u;
            goto label_1ca1b0;
        }
    }
    ctx->pc = 0x1CA15Cu;
    // 0x1ca15c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca160: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1ca160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1ca164: 0xa022af41  sb          $v0, -0x50BF($at)
    ctx->pc = 0x1ca164u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90AF41u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF41u, _value); } while (0);
label_1ca168:
    // 0x1ca168: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CA168u;
    {
        const bool branch_taken_0x1ca168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA168u;
        // 0x1ca16c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca168) {
            ctx->pc = 0x1CA1B0u;
            goto label_1ca1b0;
        }
    }
    ctx->pc = 0x1CA170u;
    // 0x1ca170: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1ca170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1ca174: 0x9042af42  lbu         $v0, -0x50BE($v0)
    ctx->pc = 0x1ca174u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AF42u));
    // 0x1ca178: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CA178u;
    {
        const bool branch_taken_0x1ca178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA178u;
        // 0x1ca17c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca178) {
            ctx->pc = 0x1CA1B4u;
            goto label_1ca1b4;
        }
    }
    ctx->pc = 0x1CA180u;
    // 0x1ca180: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1ca180u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1ca184: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x1ca184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x1ca188: 0x24c69e60  addiu       $a2, $a2, -0x61A0
    ctx->pc = 0x1ca188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942304));
    // 0x1ca18c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca190: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1CA190u;
    SET_GPR_U32(ctx, 31, 0x1CA198u);
    ctx->pc = 0x1CA194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA190u;
    // 0x1ca194: 0x34a54652  ori         $a1, $a1, 0x4652 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18002);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1CA190u, 0x1CA198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA198u;
label_1ca198:
    // 0x1ca198: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ca198u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca19c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA19Cu;
    {
        const bool branch_taken_0x1ca19c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA19Cu;
        // 0x1ca1a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca19c) {
            ctx->pc = 0x1CA1B0u;
            goto label_1ca1b0;
        }
    }
    ctx->pc = 0x1CA1A4u;
    // 0x1ca1a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ca1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca1a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1ca1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1ca1ac: 0xa022af42  sb          $v0, -0x50BE($at)
    ctx->pc = 0x1ca1acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90AF42u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF42u, _value); } while (0);
label_1ca1b0:
    // 0x1ca1b0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ca1b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1ca1b4:
    // 0x1ca1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA1B4u;
        // 0x1ca1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA1BCu;
    // 0x1ca1bc: 0x0  nop
    ctx->pc = 0x1ca1bcu;
    // NOP
}
