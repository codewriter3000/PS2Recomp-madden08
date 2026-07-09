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

// Function: sub_004152B8
// Address: 0x4152b8 - 0x4153b0
void sub_004152B8_0x4152b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004152B8_0x4152b8");
#endif

    switch (ctx->pc) {
        case 0x415318u: goto label_415318;
        case 0x415320u: goto label_415320;
        case 0x41535cu: goto label_41535c;
        case 0x415364u: goto label_415364;
        case 0x415374u: goto label_415374;
        case 0x41537cu: goto label_41537c;
        case 0x41538cu: goto label_41538c;
        case 0x415394u: goto label_415394;
        case 0x41539cu: goto label_41539c;
        default: break;
    }

    ctx->pc = 0x4152b8u;

    // 0x4152b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4152b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4152bc: 0x938209c4  lbu         $v0, 0x9C4($gp)
    ctx->pc = 0x4152bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2500)));
    // 0x4152c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4152c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4152c4: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4152C4u;
    {
        const bool branch_taken_0x4152c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4152C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4152C4u;
        // 0x4152c8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4152c4) {
            ctx->pc = 0x41539Cu;
            goto label_41539c;
        }
    }
    ctx->pc = 0x4152CCu;
    // 0x4152cc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4152ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4152d0: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x4152d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x4152d4: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x4152d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x4152d8: 0x26107c50  addiu       $s0, $s0, 0x7C50
    ctx->pc = 0x4152d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31824));
    // 0x4152dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4152dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4152e0: 0x8c842fbc  lw          $a0, 0x2FBC($a0)
    ctx->pc = 0x4152e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FBCu));
    // 0x4152e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4152e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4152e8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x4152e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4152ec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x4152ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4152f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4152f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4152f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4152f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4152f8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4152f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4152fc: 0x68620033  ldl         $v0, 0x33($v1)
    ctx->pc = 0x4152fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x415300: 0x6c62002c  ldr         $v0, 0x2C($v1)
    ctx->pc = 0x415300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x415304: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x415304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x415308: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x415308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41530c: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x41530cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x415310: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x415310u;
    SET_GPR_U32(ctx, 31, 0x415318u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x415310u, 0x415318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415318u;
label_415318:
    // 0x415318: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x415318u;
    SET_GPR_U32(ctx, 31, 0x415320u);
    ctx->pc = 0x41531Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415318u;
    // 0x41531c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x415318u, 0x415320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415320u;
label_415320:
    // 0x415320: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x415320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x415324: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x415324u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x415328: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x415328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41532c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x41532cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x415330: 0xac222fa4  sw          $v0, 0x2FA4($at)
    ctx->pc = 0x415330u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912FA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912FA4u, _value); } while (0);
    // 0x415334: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x415334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x415338: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x415338u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41533c: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x41533cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x415340: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x415340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x415344: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x415344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x415348: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x415348u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x41534c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x41534cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x415350: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x415350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x415354: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x415354u;
    SET_GPR_U32(ctx, 31, 0x41535Cu);
    ctx->pc = 0x415358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415354u;
    // 0x415358: 0x8c650048  lw          $a1, 0x48($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x415354u, 0x41535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41535Cu;
label_41535c:
    // 0x41535c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x41535Cu;
    SET_GPR_U32(ctx, 31, 0x415364u);
    ctx->pc = 0x415360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41535Cu;
    // 0x415360: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x41535Cu, 0x415364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415364u;
label_415364:
    // 0x415364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x415364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415368: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x415368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41536c: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x41536Cu;
    SET_GPR_U32(ctx, 31, 0x415374u);
    ctx->pc = 0x415370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41536Cu;
    // 0x415370: 0xaf825838  sw          $v0, 0x5838($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x41536Cu, 0x415374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415374u;
label_415374:
    // 0x415374: 0xc1a55b4  jal         func_6956D0
    ctx->pc = 0x415374u;
    SET_GPR_U32(ctx, 31, 0x41537Cu);
    ctx->pc = 0x415378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415374u;
    // 0x415378: 0xaf805840  sw          $zero, 0x5840($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22592), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6956D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6956D0u, 0x415374u, 0x41537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41537Cu;
label_41537c:
    // 0x41537c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x41537cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x415380: 0xa0222fac  sb          $v0, 0x2FAC($at)
    ctx->pc = 0x415380u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912FACu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912FACu, _value); } while (0);
    // 0x415384: 0xc1a55b2  jal         func_6956C8
    ctx->pc = 0x415384u;
    SET_GPR_U32(ctx, 31, 0x41538Cu);
    ctx->pc = 0x415388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415384u;
    // 0x415388: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6956C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6956C8u, 0x415384u, 0x41538Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41538Cu;
label_41538c:
    // 0x41538c: 0xc10522e  jal         func_4148B8
    ctx->pc = 0x41538Cu;
    SET_GPR_U32(ctx, 31, 0x415394u);
    ctx->pc = 0x4148B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B8u, 0x41538Cu, 0x415394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415394u;
label_415394:
    // 0x415394: 0xc1051e4  jal         func_414790
    ctx->pc = 0x415394u;
    SET_GPR_U32(ctx, 31, 0x41539Cu);
    ctx->pc = 0x414790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414790u, 0x415394u, 0x41539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41539Cu;
label_41539c:
    // 0x41539c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41539cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4153a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4153a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4153a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4153A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4153A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4153A4u;
        // 0x4153a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4153A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4153ACu;
    // 0x4153ac: 0x0  nop
    ctx->pc = 0x4153acu;
    // NOP
}
