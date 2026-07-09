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

// Function: sub_0052C098
// Address: 0x52c098 - 0x52c280
void sub_0052C098_0x52c098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052C098_0x52c098");
#endif

    switch (ctx->pc) {
        case 0x52c0ccu: goto label_52c0cc;
        case 0x52c0e4u: goto label_52c0e4;
        case 0x52c108u: goto label_52c108;
        case 0x52c110u: goto label_52c110;
        case 0x52c194u: goto label_52c194;
        case 0x52c1a0u: goto label_52c1a0;
        case 0x52c1c0u: goto label_52c1c0;
        case 0x52c1e4u: goto label_52c1e4;
        case 0x52c200u: goto label_52c200;
        case 0x52c218u: goto label_52c218;
        case 0x52c23cu: goto label_52c23c;
        case 0x52c244u: goto label_52c244;
        case 0x52c24cu: goto label_52c24c;
        case 0x52c254u: goto label_52c254;
        case 0x52c25cu: goto label_52c25c;
        default: break;
    }

    ctx->pc = 0x52c098u;

    // 0x52c098: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x52c098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x52c09c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x52c09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x52c0a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x52c0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x52c0a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x52c0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x52c0a8: 0x2411000e  addiu       $s1, $zero, 0xE
    ctx->pc = 0x52c0a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x52c0ac: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x52c0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x52c0b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x52c0b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c0b4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x52c0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x52c0b8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x52c0b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c0bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x52c0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x52c0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52c0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52c0c4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x52C0C4u;
    SET_GPR_U32(ctx, 31, 0x52C0CCu);
    ctx->pc = 0x52C0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C0C4u;
    // 0x52c0c8: 0x2414000e  addiu       $s4, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x52C0C4u, 0x52C0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C0CCu;
label_52c0cc:
    // 0x52c0cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52C0CCu;
    {
        const bool branch_taken_0x52c0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52c0cc) {
            ctx->pc = 0x52C0DCu;
            goto label_52c0dc;
        }
    }
    ctx->pc = 0x52C0D4u;
    // 0x52c0d4: 0x8c54009c  lw          $s4, 0x9C($v0)
    ctx->pc = 0x52c0d4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    // 0x52c0d8: 0x8c5300a0  lw          $s3, 0xA0($v0)
    ctx->pc = 0x52c0d8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
label_52c0dc:
    // 0x52c0dc: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x52C0DCu;
    SET_GPR_U32(ctx, 31, 0x52C0E4u);
    ctx->pc = 0x52C0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C0DCu;
    // 0x52c0e0: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x52C0DCu, 0x52C0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C0E4u;
label_52c0e4:
    // 0x52c0e4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x52c0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x52c0e8: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x52c0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x52c0ec: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x52C0ECu;
    {
        const bool branch_taken_0x52c0ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C0ECu;
        // 0x52c0f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c0ec) {
            ctx->pc = 0x52C118u;
            goto label_52c118;
        }
    }
    ctx->pc = 0x52C0F4u;
    // 0x52c0f4: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x52c0f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x52c0f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52C0F8u;
    {
        const bool branch_taken_0x52c0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52c0f8) {
            ctx->pc = 0x52C118u;
            goto label_52c118;
        }
    }
    ctx->pc = 0x52C100u;
    // 0x52c100: 0xc18cd60  jal         func_633580
    ctx->pc = 0x52C100u;
    SET_GPR_U32(ctx, 31, 0x52C108u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x52C100u, 0x52C108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C108u;
label_52c108:
    // 0x52c108: 0xc1a8e32  jal         func_6A38C8
    ctx->pc = 0x52C108u;
    SET_GPR_U32(ctx, 31, 0x52C110u);
    ctx->pc = 0x52C10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C108u;
    // 0x52c10c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A38C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A38C8u, 0x52C108u, 0x52C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C110u;
label_52c110:
    // 0x52c110: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x52c110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x52c114: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x52c114u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_52c118:
    // 0x52c118: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x52C118u;
    {
        const bool branch_taken_0x52c118 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C118u;
        // 0x52c11c: 0x2e020006  sltiu       $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c118) {
            ctx->pc = 0x52C128u;
            goto label_52c128;
        }
    }
    ctx->pc = 0x52C120u;
    // 0x52c120: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x52C120u;
    {
        const bool branch_taken_0x52c120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C120u;
        // 0x52c124: 0x2411000d  addiu       $s1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c120) {
            ctx->pc = 0x52C174u;
            goto label_52c174;
        }
    }
    ctx->pc = 0x52C128u;
label_52c128:
    // 0x52c128: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x52C128u;
    {
        const bool branch_taken_0x52c128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C128u;
        // 0x52c12c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c128) {
            ctx->pc = 0x52C174u;
            goto label_52c174;
        }
    }
    ctx->pc = 0x52C130u;
    // 0x52c130: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x52c130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x52c134: 0x24422710  addiu       $v0, $v0, 0x2710
    ctx->pc = 0x52c134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10000));
    // 0x52c138: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52c138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52c13c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52c13cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52c140: 0x800008  jr          $a0
    ctx->pc = 0x52C140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52C148u: goto label_52c148;
            case 0x52C150u: goto label_52c150;
            case 0x52C158u: goto label_52c158;
            case 0x52C160u: goto label_52c160;
            case 0x52C168u: goto label_52c168;
            case 0x52C170u: goto label_52c170;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C140u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52C148u;
label_52c148:
    // 0x52c148: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x52C148u;
    {
        const bool branch_taken_0x52c148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C148u;
        // 0x52c14c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c148) {
            ctx->pc = 0x52C174u;
            goto label_52c174;
        }
    }
    ctx->pc = 0x52C150u;
label_52c150:
    // 0x52c150: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x52C150u;
    {
        const bool branch_taken_0x52c150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C150u;
        // 0x52c154: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c150) {
            ctx->pc = 0x52C174u;
            goto label_52c174;
        }
    }
    ctx->pc = 0x52C158u;
label_52c158:
    // 0x52c158: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x52C158u;
    {
        const bool branch_taken_0x52c158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C158u;
        // 0x52c15c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c158) {
            ctx->pc = 0x52C174u;
            goto label_52c174;
        }
    }
    ctx->pc = 0x52C160u;
label_52c160:
    // 0x52c160: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x52C160u;
    {
        const bool branch_taken_0x52c160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C160u;
        // 0x52c164: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c160) {
            ctx->pc = 0x52C174u;
            goto label_52c174;
        }
    }
    ctx->pc = 0x52C168u;
label_52c168:
    // 0x52c168: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52C168u;
    {
        const bool branch_taken_0x52c168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C168u;
        // 0x52c16c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c168) {
            ctx->pc = 0x52C174u;
            goto label_52c174;
        }
    }
    ctx->pc = 0x52C170u;
label_52c170:
    // 0x52c170: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x52c170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_52c174:
    // 0x52c174: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52c174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52c178: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x52c178u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x52c17c: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x52c17cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x52c180: 0x3c045756  lui         $a0, 0x5756
    ctx->pc = 0x52c180u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22358 << 16));
    // 0x52c184: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52c184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c188: 0x3484434f  ori         $a0, $a0, 0x434F
    ctx->pc = 0x52c188u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17231);
    // 0x52c18c: 0xc18de00  jal         func_637800
    ctx->pc = 0x52C18Cu;
    SET_GPR_U32(ctx, 31, 0x52C194u);
    ctx->pc = 0x52C190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C18Cu;
    // 0x52c190: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x52C18Cu, 0x52C194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C194u;
label_52c194:
    // 0x52c194: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52c194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c198: 0xc123e82  jal         func_48FA08
    ctx->pc = 0x52C198u;
    SET_GPR_U32(ctx, 31, 0x52C1A0u);
    ctx->pc = 0x52C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C198u;
    // 0x52c19c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA08u, 0x52C198u, 0x52C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C1A0u;
label_52c1a0:
    // 0x52c1a0: 0x1640000c  bnez        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x52C1A0u;
    {
        const bool branch_taken_0x52c1a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x52C1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C1A0u;
        // 0x52c1a4: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c1a0) {
            ctx->pc = 0x52C1D4u;
            goto label_52c1d4;
        }
    }
    ctx->pc = 0x52C1A8u;
    // 0x52c1a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52c1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52c1ac: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x52c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x52c1b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x52C1B0u;
    {
        const bool branch_taken_0x52c1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C1B0u;
        // 0x52c1b4: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c1b0) {
            ctx->pc = 0x52C1D4u;
            goto label_52c1d4;
        }
    }
    ctx->pc = 0x52C1B8u;
    // 0x52c1b8: 0xc105100  jal         func_414400
    ctx->pc = 0x52C1B8u;
    SET_GPR_U32(ctx, 31, 0x52C1C0u);
    ctx->pc = 0x414400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414400u, 0x52C1B8u, 0x52C1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C1C0u;
label_52c1c0:
    // 0x52c1c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x52c1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52c1c4: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x52C1C4u;
    {
        const bool branch_taken_0x52c1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C1C4u;
        // 0x52c1c8: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c1c4) {
            ctx->pc = 0x52C210u;
            goto label_52c210;
        }
    }
    ctx->pc = 0x52C1CCu;
    // 0x52c1cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52c1d0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x52c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_52c1d4:
    // 0x52c1d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52C1D4u;
    {
        const bool branch_taken_0x52c1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C1D4u;
        // 0x52c1d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c1d4) {
            ctx->pc = 0x52C1ECu;
            goto label_52c1ec;
        }
    }
    ctx->pc = 0x52C1DCu;
    // 0x52c1dc: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x52C1DCu;
    SET_GPR_U32(ctx, 31, 0x52C1E4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x52C1DCu, 0x52C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C1E4u;
label_52c1e4:
    // 0x52c1e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52C1E4u;
    {
        const bool branch_taken_0x52c1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C1E4u;
        // 0x52c1e8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c1e4) {
            ctx->pc = 0x52C1F0u;
            goto label_52c1f0;
        }
    }
    ctx->pc = 0x52C1ECu;
label_52c1ec:
    // 0x52c1ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x52c1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_52c1f0:
    // 0x52c1f0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x52C1F0u;
    {
        const bool branch_taken_0x52c1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C1F0u;
        // 0x52c1f4: 0x2a22000e  slti        $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c1f0) {
            ctx->pc = 0x52C224u;
            goto label_52c224;
        }
    }
    ctx->pc = 0x52C1F8u;
    // 0x52c1f8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x52C1F8u;
    SET_GPR_U32(ctx, 31, 0x52C200u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x52C1F8u, 0x52C200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C200u;
label_52c200:
    // 0x52c200: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x52c200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x52c204: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x52C204u;
    {
        const bool branch_taken_0x52c204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C204u;
        // 0x52c208: 0x2a22000e  slti        $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c204) {
            ctx->pc = 0x52C224u;
            goto label_52c224;
        }
    }
    ctx->pc = 0x52C20Cu;
    // 0x52c20c: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x52c20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_52c210:
    // 0x52c210: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x52C210u;
    SET_GPR_U32(ctx, 31, 0x52C218u);
    ctx->pc = 0x52C214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C210u;
    // 0x52c214: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x52C210u, 0x52C218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C218u;
label_52c218:
    // 0x52c218: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x52c218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52c21c: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x52c21cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x52c220: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x52c220u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
label_52c224:
    // 0x52c224: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52C224u;
    {
        const bool branch_taken_0x52c224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52c224) {
            ctx->pc = 0x52C244u;
            goto label_52c244;
        }
    }
    ctx->pc = 0x52C22Cu;
    // 0x52c22c: 0x12340005  beq         $s1, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x52C22Cu;
    {
        const bool branch_taken_0x52c22c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x52C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C22Cu;
        // 0x52c230: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c22c) {
            ctx->pc = 0x52C244u;
            goto label_52c244;
        }
    }
    ctx->pc = 0x52C234u;
    // 0x52c234: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x52C234u;
    SET_GPR_U32(ctx, 31, 0x52C23Cu);
    ctx->pc = 0x52C238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C234u;
    // 0x52c238: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x52C234u, 0x52C23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C23Cu;
label_52c23c:
    // 0x52c23c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x52C23Cu;
    SET_GPR_U32(ctx, 31, 0x52C244u);
    ctx->pc = 0x52C240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C23Cu;
    // 0x52c240: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x52C23Cu, 0x52C244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C244u;
label_52c244:
    // 0x52c244: 0xc14af42  jal         func_52BD08
    ctx->pc = 0x52C244u;
    SET_GPR_U32(ctx, 31, 0x52C24Cu);
    ctx->pc = 0x52BD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD08u, 0x52C244u, 0x52C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C24Cu;
label_52c24c:
    // 0x52c24c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x52C24Cu;
    SET_GPR_U32(ctx, 31, 0x52C254u);
    ctx->pc = 0x52C250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C24Cu;
    // 0x52c250: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x52C24Cu, 0x52C254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C254u;
label_52c254:
    // 0x52c254: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x52C254u;
    SET_GPR_U32(ctx, 31, 0x52C25Cu);
    ctx->pc = 0x52C258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C254u;
    // 0x52c258: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x52C254u, 0x52C25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C25Cu;
label_52c25c:
    // 0x52c25c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x52c25cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52c260: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x52c260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52c264: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x52c264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52c268: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x52c268u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52c26c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x52c26cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52c270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52c270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52c274: 0x3e00008  jr          $ra
    ctx->pc = 0x52C274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C274u;
        // 0x52c278: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C27Cu;
    // 0x52c27c: 0x0  nop
    ctx->pc = 0x52c27cu;
    // NOP
}
