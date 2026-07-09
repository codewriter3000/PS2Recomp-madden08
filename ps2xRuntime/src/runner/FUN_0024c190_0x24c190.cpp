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

// Function: FUN_0024c190
// Address: 0x24c190 - 0x24c2e8
void FUN_0024c190_0x24c190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024c190_0x24c190");
#endif

    switch (ctx->pc) {
        case 0x24c1ccu: goto label_24c1cc;
        case 0x24c24cu: goto label_24c24c;
        case 0x24c290u: goto label_24c290;
        case 0x24c2bcu: goto label_24c2bc;
        default: break;
    }

    ctx->pc = 0x24c190u;

    // 0x24c190: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x24c190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x24c194: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24c194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24c198: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x24c198u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c19c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x24c19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x24c1a0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x24c1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x24c1a4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x24c1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x24c1a8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x24c1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x24c1ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24c1acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c1b0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x24c1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x24c1b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24c1b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c1b8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x24c1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x24c1bc: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x24c1bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x24c1c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24c1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24c1c4: 0xc093050  jal         func_24C140
    ctx->pc = 0x24C1C4u;
    SET_GPR_U32(ctx, 31, 0x24C1CCu);
    ctx->pc = 0x24C1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C1C4u;
    // 0x24c1c8: 0x24844e90  addiu       $a0, $a0, 0x4E90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C140u, 0x24C1C4u, 0x24C1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C1CCu;
label_24c1cc:
    // 0x24c1cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x24c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24c1d0: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24C1D0u;
    {
        const bool branch_taken_0x24c1d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x24C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C1D0u;
        // 0x24c1d4: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c1d0) {
            ctx->pc = 0x24C1FCu;
            goto label_24c1fc;
        }
    }
    ctx->pc = 0x24C1D8u;
    // 0x24c1d8: 0x8f82e510  lw          $v0, -0x1AF0($gp)
    ctx->pc = 0x24c1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960400)));
    // 0x24c1dc: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x24c1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x24c1e0: 0x24631a98  addiu       $v1, $v1, 0x1A98
    ctx->pc = 0x24c1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6808));
    // 0x24c1e4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x24c1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24c1e8: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x24c1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24c1ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24c1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24c1f0: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x24c1f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x24c1f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24C1F4u;
    {
        const bool branch_taken_0x24c1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C1F4u;
        // 0x24c1f8: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c1f4) {
            ctx->pc = 0x24C214u;
            goto label_24c214;
        }
    }
    ctx->pc = 0x24C1FCu;
label_24c1fc:
    // 0x24c1fc: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x24c1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x24c200: 0x24421a98  addiu       $v0, $v0, 0x1A98
    ctx->pc = 0x24c200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6808));
    // 0x24c204: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x24c204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24c208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24c208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24c20c: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x24c20cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x24c210: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x24c210u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_24c214:
    // 0x24c214: 0x8f82e508  lw          $v0, -0x1AF8($gp)
    ctx->pc = 0x24c214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960392)));
    // 0x24c218: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24C218u;
    {
        const bool branch_taken_0x24c218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C218u;
        // 0x24c21c: 0x8f92e514  lw          $s2, -0x1AEC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c218) {
            ctx->pc = 0x24C22Cu;
            goto label_24c22c;
        }
    }
    ctx->pc = 0x24C220u;
    // 0x24c220: 0xaf80e50c  sw          $zero, -0x1AF4($gp)
    ctx->pc = 0x24c220u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960396), GPR_U32(ctx, 0));
    // 0x24c224: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x24C224u;
    {
        const bool branch_taken_0x24c224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C224u;
        // 0x24c228: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c224) {
            ctx->pc = 0x24C2C4u;
            goto label_24c2c4;
        }
    }
    ctx->pc = 0x24C22Cu;
label_24c22c:
    // 0x24c22c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x24c22cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x24c230: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24c230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24c234: 0x24c64e80  addiu       $a2, $a2, 0x4E80
    ctx->pc = 0x24c234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20096));
    // 0x24c238: 0x24a51740  addiu       $a1, $a1, 0x1740
    ctx->pc = 0x24c238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5952));
    // 0x24c23c: 0xa4d40004  sh          $s4, 0x4($a2)
    ctx->pc = 0x24c23cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x884E84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E84u, _value); } while (0);
    // 0x24c240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24c240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c244: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24C244u;
    SET_GPR_U32(ctx, 31, 0x24C24Cu);
    ctx->pc = 0x24C248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C244u;
    // 0x24c248: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24C244u, 0x24C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C24Cu;
label_24c24c:
    // 0x24c24c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x24c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24c250: 0x26a64e90  addiu       $a2, $s5, 0x4E90
    ctx->pc = 0x24c250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 20112));
    // 0x24c254: 0xaea04e90  sw          $zero, 0x4E90($s5)
    ctx->pc = 0x24c254u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 20112), GPR_U32(ctx, 0));
    // 0x24c258: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24c258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24c25c: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x24c25cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x24c260: 0xa4c00004  sh          $zero, 0x4($a2)
    ctx->pc = 0x24c260u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c264: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x24c264u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x24c268: 0x1660000b  bnez        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x24C268u;
    {
        const bool branch_taken_0x24c268 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C268u;
        // 0x24c26c: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c268) {
            ctx->pc = 0x24C298u;
            goto label_24c298;
        }
    }
    ctx->pc = 0x24C270u;
    // 0x24c270: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24c270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24c274: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x24c274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c278: 0x24a51790  addiu       $a1, $a1, 0x1790
    ctx->pc = 0x24c278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6032));
    // 0x24c27c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x24c27cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c280: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x24c280u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c284: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x24c284u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c288: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24C288u;
    SET_GPR_U32(ctx, 31, 0x24C290u);
    ctx->pc = 0x24C28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C288u;
    // 0x24c28c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24C288u, 0x24C290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C290u;
label_24c290:
    // 0x24c290: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24C290u;
    {
        const bool branch_taken_0x24c290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C290u;
        // 0x24c294: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c290) {
            ctx->pc = 0x24C2C0u;
            goto label_24c2c0;
        }
    }
    ctx->pc = 0x24C298u;
label_24c298:
    // 0x24c298: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24c298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24c29c: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x24c29cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c2a0: 0x24a51820  addiu       $a1, $a1, 0x1820
    ctx->pc = 0x24c2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6176));
    // 0x24c2a4: 0x2667ffff  addiu       $a3, $s3, -0x1
    ctx->pc = 0x24c2a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x24c2a8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x24c2a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c2ac: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x24c2acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c2b0: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x24c2b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c2b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24C2B4u;
    SET_GPR_U32(ctx, 31, 0x24C2BCu);
    ctx->pc = 0x24C2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C2B4u;
    // 0x24c2b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24C2B4u, 0x24C2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C2BCu;
label_24c2bc:
    // 0x24c2bc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x24c2bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_24c2c0:
    // 0x24c2c0: 0xaf82e50c  sw          $v0, -0x1AF4($gp)
    ctx->pc = 0x24c2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960396), GPR_U32(ctx, 2));
label_24c2c4:
    // 0x24c2c4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x24c2c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24c2c8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x24c2c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24c2cc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x24c2ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24c2d0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x24c2d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24c2d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24c2d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24c2d8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x24c2d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24c2dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24c2dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24c2e0: 0x3e00008  jr          $ra
    ctx->pc = 0x24C2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C2E0u;
        // 0x24c2e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C2E8u;
}
