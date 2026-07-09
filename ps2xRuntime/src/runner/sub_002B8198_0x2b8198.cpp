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

// Function: sub_002B8198
// Address: 0x2b8198 - 0x2b8318
void sub_002B8198_0x2b8198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8198_0x2b8198");
#endif

    switch (ctx->pc) {
        case 0x2b81e8u: goto label_2b81e8;
        case 0x2b820cu: goto label_2b820c;
        case 0x2b8214u: goto label_2b8214;
        case 0x2b8230u: goto label_2b8230;
        case 0x2b8248u: goto label_2b8248;
        case 0x2b8260u: goto label_2b8260;
        case 0x2b8280u: goto label_2b8280;
        case 0x2b828cu: goto label_2b828c;
        case 0x2b82a0u: goto label_2b82a0;
        case 0x2b82dcu: goto label_2b82dc;
        case 0x2b82f0u: goto label_2b82f0;
        default: break;
    }

    ctx->pc = 0x2b8198u;

    // 0x2b8198: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x2b8198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x2b819c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2b819cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2b81a0: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x2b81a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x2b81a4: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x2b81a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2b81a8: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x2b81a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x2b81ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b81acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b81b0: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x2b81b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x2b81b4: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x2b81b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2b81b8: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x2b81b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x2b81bc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2b81bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b81c0: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x2b81c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x2b81c4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x2b81c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b81c8: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x2b81c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x2b81cc: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B81CCu;
    {
        const bool branch_taken_0x2b81cc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B81D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B81CCu;
        // 0x2b81d0: 0xffbf01b0  sd          $ra, 0x1B0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b81cc) {
            ctx->pc = 0x2B81F0u;
            goto label_2b81f0;
        }
    }
    ctx->pc = 0x2B81D4u;
    // 0x2b81d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b81d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b81d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b81d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b81dc: 0x24a5dae8  addiu       $a1, $a1, -0x2518
    ctx->pc = 0x2b81dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957800));
    // 0x2b81e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B81E0u;
    SET_GPR_U32(ctx, 31, 0x2B81E8u);
    ctx->pc = 0x2B81E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B81E0u;
    // 0x2b81e4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B81E0u, 0x2B81E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B81E8u;
label_2b81e8:
    // 0x2b81e8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2B81E8u;
    {
        const bool branch_taken_0x2b81e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B81ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B81E8u;
        // 0x2b81ec: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b81e8) {
            ctx->pc = 0x2B82F4u;
            goto label_2b82f4;
        }
    }
    ctx->pc = 0x2B81F0u;
label_2b81f0:
    // 0x2b81f0: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B81F0u;
    {
        const bool branch_taken_0x2b81f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B81F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B81F0u;
        // 0x2b81f4: 0x27a601a0  addiu       $a2, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b81f0) {
            ctx->pc = 0x2B8250u;
            goto label_2b8250;
        }
    }
    ctx->pc = 0x2B81F8u;
    // 0x2b81f8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b81f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b81fc: 0x24a53a08  addiu       $a1, $a1, 0x3A08
    ctx->pc = 0x2b81fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14856));
    // 0x2b8200: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b8200u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8204: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8204u;
    SET_GPR_U32(ctx, 31, 0x2B820Cu);
    ctx->pc = 0x2B8208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8204u;
    // 0x2b8208: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8204u, 0x2B820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B820Cu;
label_2b820c:
    // 0x2b820c: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B820Cu;
    SET_GPR_U32(ctx, 31, 0x2B8214u);
    ctx->pc = 0x2B8210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B820Cu;
    // 0x2b8210: 0x8fa401a0  lw          $a0, 0x1A0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B820Cu, 0x2B8214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8214u;
label_2b8214:
    // 0x2b8214: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x2b8214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2b8218: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b8218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b821c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b821cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8220: 0x24060047  addiu       $a2, $zero, 0x47
    ctx->pc = 0x2b8220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x2b8224: 0xafa201a0  sw          $v0, 0x1A0($sp)
    ctx->pc = 0x2b8224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
    // 0x2b8228: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B8228u;
    SET_GPR_U32(ctx, 31, 0x2B8230u);
    ctx->pc = 0x2B822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8228u;
    // 0x2b822c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B8228u, 0x2B8230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8230u;
label_2b8230:
    // 0x2b8230: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2b8230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8234: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b8238: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b8238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b823c: 0x24a53a40  addiu       $a1, $a1, 0x3A40
    ctx->pc = 0x2b823cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14912));
    // 0x2b8240: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B8240u;
    SET_GPR_U32(ctx, 31, 0x2B8248u);
    ctx->pc = 0x2B8244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8240u;
    // 0x2b8244: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B8240u, 0x2B8248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8248u;
label_2b8248:
    // 0x2b8248: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B8248u;
    {
        const bool branch_taken_0x2b8248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8248u;
        // 0x2b824c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8248) {
            ctx->pc = 0x2B8268u;
            goto label_2b8268;
        }
    }
    ctx->pc = 0x2B8250u;
label_2b8250:
    // 0x2b8250: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b8254: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b8254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8258: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B8258u;
    SET_GPR_U32(ctx, 31, 0x2B8260u);
    ctx->pc = 0x2B825Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8258u;
    // 0x2b825c: 0x24a53a70  addiu       $a1, $a1, 0x3A70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B8258u, 0x2B8260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8260u;
label_2b8260:
    // 0x2b8260: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x2b8260u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2b8264: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b8264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2b8268:
    // 0x2b8268: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b8268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b826c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b826cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8270: 0x24a53aa0  addiu       $a1, $a1, 0x3AA0
    ctx->pc = 0x2b8270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15008));
    // 0x2b8274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b8274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8278: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B8278u;
    SET_GPR_U32(ctx, 31, 0x2B8280u);
    ctx->pc = 0x2B827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8278u;
    // 0x2b827c: 0x139080  sll         $s2, $s3, 2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B8278u, 0x2B8280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8280u;
label_2b8280:
    // 0x2b8280: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b8280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8284: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x2B8284u;
    SET_GPR_U32(ctx, 31, 0x2B828Cu);
    ctx->pc = 0x2B8288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8284u;
    // 0x2b8288: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x2B8284u, 0x2B828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B828Cu;
label_2b828c:
    // 0x2b828c: 0x27b00190  addiu       $s0, $sp, 0x190
    ctx->pc = 0x2b828cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x2b8290: 0x27a900d0  addiu       $t1, $sp, 0xD0
    ctx->pc = 0x2b8290u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2b8294: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2b8294u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8298: 0x2407002d  addiu       $a3, $zero, 0x2D
    ctx->pc = 0x2b8298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2b829c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b829cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b82a0:
    // 0x2b82a0: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x2b82a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2b82a4: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x2b82a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b82a8: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x2b82a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x2b82ac: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2b82acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2b82b0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2b82b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2b82b4: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x2b82b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2b82b8: 0x2cc30004  sltiu       $v1, $a2, 0x4
    ctx->pc = 0x2b82b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b82bc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2B82BCu;
    {
        const bool branch_taken_0x2b82bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B82C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B82BCu;
        // 0x2b82c0: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b82bc) {
            ctx->pc = 0x2B82A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b82a0;
        }
    }
    ctx->pc = 0x2B82C4u;
    // 0x2b82c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b82c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b82c8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2b82c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2b82cc: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x2b82ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2b82d0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b82d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b82d4: 0xc1f7ef0  jal         func_7DFBC0
    ctx->pc = 0x2B82D4u;
    SET_GPR_U32(ctx, 31, 0x2B82DCu);
    ctx->pc = 0x2B82D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B82D4u;
    // 0x2b82d8: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBC0u, 0x2B82D4u, 0x2B82DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B82DCu;
label_2b82dc:
    // 0x2b82dc: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x2b82dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2b82e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b82e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b82e4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2b82e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b82e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B82E8u;
    SET_GPR_U32(ctx, 31, 0x2B82F0u);
    ctx->pc = 0x2B82ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B82E8u;
    // 0x2b82ec: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B82E8u, 0x2B82F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B82F0u;
label_2b82f0:
    // 0x2b82f0: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x2b82f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_2b82f4:
    // 0x2b82f4: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x2b82f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2b82f8: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x2b82f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2b82fc: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x2b82fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2b8300: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x2b8300u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2b8304: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x2b8304u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2b8308: 0xdfbf01b0  ld          $ra, 0x1B0($sp)
    ctx->pc = 0x2b8308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2b830c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B830Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B830Cu;
        // 0x2b8310: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B830Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8314u;
    // 0x2b8314: 0x0  nop
    ctx->pc = 0x2b8314u;
    // NOP
}
