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

// Function: FUN_004df0b8
// Address: 0x4df0b8 - 0x4df3f8
void FUN_004df0b8_0x4df0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004df0b8_0x4df0b8");
#endif

    switch (ctx->pc) {
        case 0x4df1d0u: goto label_4df1d0;
        case 0x4df1e0u: goto label_4df1e0;
        case 0x4df1e8u: goto label_4df1e8;
        case 0x4df21cu: goto label_4df21c;
        case 0x4df228u: goto label_4df228;
        case 0x4df24cu: goto label_4df24c;
        case 0x4df25cu: goto label_4df25c;
        case 0x4df304u: goto label_4df304;
        case 0x4df348u: goto label_4df348;
        case 0x4df350u: goto label_4df350;
        default: break;
    }

    ctx->pc = 0x4df0b8u;

    // 0x4df0b8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x4df0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x4df0bc: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x4df0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x4df0c0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x4df0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x4df0c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4df0c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df0c8: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x4df0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x4df0cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4df0ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df0d0: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x4df0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x4df0d4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x4df0d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df0d8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x4df0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x4df0dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4df0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df0e0: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x4df0e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x4df0e4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4df0e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df0e8: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x4df0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x4df0ec: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4df0ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df0f0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x4df0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x4df0f4: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x4df0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x4df0f8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x4df0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x4df0fc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4df0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4df100: 0xafa60064  sw          $a2, 0x64($sp)
    ctx->pc = 0x4df100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 6));
    // 0x4df104: 0x3c01c47a  lui         $at, 0xC47A
    ctx->pc = 0x4df104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50298 << 16));
    // 0x4df108: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4df108u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4df10c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x4df10cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x4df110: 0x126000ab  beqz        $s3, . + 4 + (0xAB << 2)
    ctx->pc = 0x4DF110u;
    {
        const bool branch_taken_0x4df110 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF110u;
        // 0x4df114: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df110) {
            ctx->pc = 0x4DF3C0u;
            goto label_4df3c0;
        }
    }
    ctx->pc = 0x4DF118u;
    // 0x4df118: 0x12a000aa  beqz        $s5, . + 4 + (0xAA << 2)
    ctx->pc = 0x4DF118u;
    {
        const bool branch_taken_0x4df118 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF118u;
        // 0x4df11c: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df118) {
            ctx->pc = 0x4DF3C4u;
            goto label_4df3c4;
        }
    }
    ctx->pc = 0x4DF120u;
    // 0x4df120: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4df120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4df124: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x4df124u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4df128: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x4df128u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x4df12c: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x4DF12Cu;
    {
        const bool branch_taken_0x4df12c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF12Cu;
        // 0x4df130: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df12c) {
            ctx->pc = 0x4DF1A4u;
            goto label_4df1a4;
        }
    }
    ctx->pc = 0x4DF134u;
    // 0x4df134: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4df134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4df138: 0x24421050  addiu       $v0, $v0, 0x1050
    ctx->pc = 0x4df138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4176));
    // 0x4df13c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4df13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4df140: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4df140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4df144: 0x800008  jr          $a0
    ctx->pc = 0x4DF144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4DF14Cu: goto label_4df14c;
            case 0x4DF154u: goto label_4df154;
            case 0x4DF160u: goto label_4df160;
            case 0x4DF168u: goto label_4df168;
            case 0x4DF174u: goto label_4df174;
            case 0x4DF190u: goto label_4df190;
            case 0x4DF1A4u: goto label_4df1a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DF144u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4DF14Cu;
label_4df14c:
    // 0x4df14c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4DF14Cu;
    {
        const bool branch_taken_0x4df14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF14Cu;
        // 0x4df150: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df14c) {
            ctx->pc = 0x4DF194u;
            goto label_4df194;
        }
    }
    ctx->pc = 0x4DF154u;
label_4df154:
    // 0x4df154: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4df154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4df158: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4DF158u;
    {
        const bool branch_taken_0x4df158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF158u;
        // 0x4df15c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df158) {
            ctx->pc = 0x4DF17Cu;
            goto label_4df17c;
        }
    }
    ctx->pc = 0x4DF160u;
label_4df160:
    // 0x4df160: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4DF160u;
    {
        const bool branch_taken_0x4df160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF160u;
        // 0x4df164: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df160) {
            ctx->pc = 0x4DF194u;
            goto label_4df194;
        }
    }
    ctx->pc = 0x4DF168u;
label_4df168:
    // 0x4df168: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4df168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4df16c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DF16Cu;
    {
        const bool branch_taken_0x4df16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF16Cu;
        // 0x4df170: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df16c) {
            ctx->pc = 0x4DF17Cu;
            goto label_4df17c;
        }
    }
    ctx->pc = 0x4DF174u;
label_4df174:
    // 0x4df174: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4df174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4df178: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4df178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_4df17c:
    // 0x4df17c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x4df17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4df180: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x4df180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x4df184: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x4df184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x4df188: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4DF188u;
    {
        const bool branch_taken_0x4df188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF188u;
        // 0x4df18c: 0xafa40018  sw          $a0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df188) {
            ctx->pc = 0x4DF1ACu;
            goto label_4df1ac;
        }
    }
    ctx->pc = 0x4DF190u;
label_4df190:
    // 0x4df190: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4df190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4df194:
    // 0x4df194: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x4df194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4df198: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x4df198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x4df19c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DF19Cu;
    {
        const bool branch_taken_0x4df19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF19Cu;
        // 0x4df1a0: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df19c) {
            ctx->pc = 0x4DF1ACu;
            goto label_4df1ac;
        }
    }
    ctx->pc = 0x4DF1A4u;
label_4df1a4:
    // 0x4df1a4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4df1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4df1a8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x4df1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_4df1ac:
    // 0x4df1ac: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x4df1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4df1b0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4df1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4df1b4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4df1b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df1b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4df1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4df1bc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4df1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4df1c0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x4df1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4df1c4: 0x10830049  beq         $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x4DF1C4u;
    {
        const bool branch_taken_0x4df1c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4DF1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF1C4u;
        // 0x4df1c8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df1c4) {
            ctx->pc = 0x4DF2ECu;
            goto label_4df2ec;
        }
    }
    ctx->pc = 0x4DF1CCu;
    // 0x4df1cc: 0x0  nop
    ctx->pc = 0x4df1ccu;
    // NOP
label_4df1d0:
    // 0x4df1d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4df1d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df1d4: 0x2c28821  addu        $s1, $s6, $v0
    ctx->pc = 0x4df1d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4df1d8: 0x24b40001  addiu       $s4, $a1, 0x1
    ctx->pc = 0x4df1d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4df1dc: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4df1dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_4df1e0:
    // 0x4df1e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DF1E0u;
    SET_GPR_U32(ctx, 31, 0x4DF1E8u);
    ctx->pc = 0x4DF1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF1E0u;
    // 0x4df1e4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DF1E0u, 0x4DF1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF1E8u;
label_4df1e8:
    // 0x4df1e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4df1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df1ec: 0x10930034  beq         $a0, $s3, . + 4 + (0x34 << 2)
    ctx->pc = 0x4DF1ECu;
    {
        const bool branch_taken_0x4df1ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        ctx->pc = 0x4DF1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF1ECu;
        // 0x4df1f0: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df1ec) {
            ctx->pc = 0x4DF2C0u;
            goto label_4df2c0;
        }
    }
    ctx->pc = 0x4DF1F4u;
    // 0x4df1f4: 0x8c85031c  lw          $a1, 0x31C($a0)
    ctx->pc = 0x4df1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4df1f8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4df1f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4df1fc: 0x14430031  bne         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x4DF1FCu;
    {
        const bool branch_taken_0x4df1fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4DF200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF1FCu;
        // 0x4df200: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df1fc) {
            ctx->pc = 0x4DF2C4u;
            goto label_4df2c4;
        }
    }
    ctx->pc = 0x4DF204u;
    // 0x4df204: 0x90a50001  lbu         $a1, 0x1($a1)
    ctx->pc = 0x4df204u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4df208: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4df208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4df20c: 0x14a2002e  bne         $a1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4DF20Cu;
    {
        const bool branch_taken_0x4df20c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DF210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF20Cu;
        // 0x4df210: 0x2e02000b  sltiu       $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df20c) {
            ctx->pc = 0x4DF2C8u;
            goto label_4df2c8;
        }
    }
    ctx->pc = 0x4DF214u;
    // 0x4df214: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4DF214u;
    SET_GPR_U32(ctx, 31, 0x4DF21Cu);
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4DF214u, 0x4DF21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF21Cu;
label_4df21c:
    // 0x4df21c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4df21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df220: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4DF220u;
    SET_GPR_U32(ctx, 31, 0x4DF228u);
    ctx->pc = 0x4DF224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF220u;
    // 0x4df224: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4DF220u, 0x4DF228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF228u;
label_4df228:
    // 0x4df228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4df228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df22c: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4DF22Cu;
    {
        const bool branch_taken_0x4df22c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF22Cu;
        // 0x4df230: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df22c) {
            ctx->pc = 0x4DF2D0u;
            goto label_4df2d0;
        }
    }
    ctx->pc = 0x4DF234u;
    // 0x4df234: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4df234u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df238: 0x0  nop
    ctx->pc = 0x4df238u;
    // NOP
    // 0x4df23c: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x4DF23Cu;
    {
        const bool branch_taken_0x4df23c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DF240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF23Cu;
        // 0x4df240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df23c) {
            ctx->pc = 0x4DF2D0u;
            goto label_4df2d0;
        }
    }
    ctx->pc = 0x4DF244u;
    // 0x4df244: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x4DF244u;
    SET_GPR_U32(ctx, 31, 0x4DF24Cu);
    ctx->pc = 0x4DF248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF244u;
    // 0x4df248: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x4DF244u, 0x4DF24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF24Cu;
label_4df24c:
    // 0x4df24c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DF24Cu;
    {
        const bool branch_taken_0x4df24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF24Cu;
        // 0x4df250: 0x244401b0  addiu       $a0, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df24c) {
            ctx->pc = 0x4DF274u;
            goto label_4df274;
        }
    }
    ctx->pc = 0x4DF254u;
    // 0x4df254: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DF254u;
    SET_GPR_U32(ctx, 31, 0x4DF25Cu);
    ctx->pc = 0x4DF258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF254u;
    // 0x4df258: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DF254u, 0x4DF25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF25Cu;
label_4df25c:
    // 0x4df25c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4df25cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4df260: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4df260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4df264: 0x0  nop
    ctx->pc = 0x4df264u;
    // NOP
    // 0x4df268: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4df268u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df26c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4DF26Cu;
    {
        const bool branch_taken_0x4df26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4df26c) {
            ctx->pc = 0x4DF29Cu;
            goto label_4df29c;
        }
    }
    ctx->pc = 0x4DF274u;
label_4df274:
    // 0x4df274: 0x1250000c  beq         $s2, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x4DF274u;
    {
        const bool branch_taken_0x4df274 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x4df274) {
            ctx->pc = 0x4DF2A8u;
            goto label_4df2a8;
        }
    }
    ctx->pc = 0x4DF27Cu;
    // 0x4df27c: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x4DF27Cu;
    {
        const bool branch_taken_0x4df27c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF27Cu;
        // 0x4df280: 0x2e510001  sltiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df27c) {
            ctx->pc = 0x4DF2A8u;
            goto label_4df2a8;
        }
    }
    ctx->pc = 0x4DF284u;
    // 0x4df284: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4df284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4df288: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4df288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4df28c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4df28cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4df290: 0xc60201b4  lwc1        $f2, 0x1B4($s0)
    ctx->pc = 0x4df290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4df294: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4df294u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4df298: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4df298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4df29c:
    // 0x4df29c: 0x0  nop
    ctx->pc = 0x4df29cu;
    // NOP
    // 0x4df2a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DF2A0u;
    {
        const bool branch_taken_0x4df2a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4df2a0) {
            ctx->pc = 0x4DF2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF2A0u;
            // 0x4df2a4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF2A8u;
            goto label_4df2a8;
        }
    }
    ctx->pc = 0x4DF2A8u;
label_4df2a8:
    // 0x4df2a8: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x4DF2A8u;
    {
        const bool branch_taken_0x4df2a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF2A8u;
        // 0x4df2ac: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df2a8) {
            ctx->pc = 0x4DF2D4u;
            goto label_4df2d4;
        }
    }
    ctx->pc = 0x4DF2B0u;
    // 0x4df2b0: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x4df2b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df2b4: 0xc7b40004  lwc1        $f20, 0x4($sp)
    ctx->pc = 0x4df2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4df2b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DF2B8u;
    {
        const bool branch_taken_0x4df2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF2B8u;
        // 0x4df2bc: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df2b8) {
            ctx->pc = 0x4DF2D4u;
            goto label_4df2d4;
        }
    }
    ctx->pc = 0x4DF2C0u;
label_4df2c0:
    // 0x4df2c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4df2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4df2c4:
    // 0x4df2c4: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4df2c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_4df2c8:
    // 0x4df2c8: 0x5440ffc5  bnel        $v0, $zero, . + 4 + (-0x3B << 2)
    ctx->pc = 0x4DF2C8u;
    {
        const bool branch_taken_0x4df2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4df2c8) {
            ctx->pc = 0x4DF2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF2C8u;
            // 0x4df2cc: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF1E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4df1e0;
        }
    }
    ctx->pc = 0x4DF2D0u;
label_4df2d0:
    // 0x4df2d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4df2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4df2d4:
    // 0x4df2d4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4df2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4df2d8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4df2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4df2dc: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x4df2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x4df2e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4df2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4df2e4: 0x1482ffba  bne         $a0, $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x4DF2E4u;
    {
        const bool branch_taken_0x4df2e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DF2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF2E4u;
        // 0x4df2e8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df2e4) {
            ctx->pc = 0x4DF1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4df1d0;
        }
    }
    ctx->pc = 0x4DF2ECu;
label_4df2ec:
    // 0x4df2ec: 0x12e00034  beqz        $s7, . + 4 + (0x34 << 2)
    ctx->pc = 0x4DF2ECu;
    {
        const bool branch_taken_0x4df2ec = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF2ECu;
        // 0x4df2f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df2ec) {
            ctx->pc = 0x4DF3C0u;
            goto label_4df3c0;
        }
    }
    ctx->pc = 0x4DF2F4u;
    // 0x4df2f4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4df2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df2f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4df2f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df2fc: 0xc137da2  jal         func_4DF688
    ctx->pc = 0x4DF2FCu;
    SET_GPR_U32(ctx, 31, 0x4DF304u);
    ctx->pc = 0x4DF300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF2FCu;
    // 0x4df300: 0x27a70060  addiu       $a3, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DF688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DF688u, 0x4DF2FCu, 0x4DF304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF304u;
label_4df304:
    // 0x4df304: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x4df304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4df308: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4df308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4df30c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4df30cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4df310: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x4df310u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x4df314: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4df314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4df318: 0x4602a500  add.s       $f20, $f20, $f2
    ctx->pc = 0x4df318u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x4df31c: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x4df31cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df320: 0x0  nop
    ctx->pc = 0x4df320u;
    // NOP
    // 0x4df324: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4DF324u;
    {
        const bool branch_taken_0x4df324 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DF328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF324u;
        // 0x4df328: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df324) {
            ctx->pc = 0x4DF3C0u;
            goto label_4df3c0;
        }
    }
    ctx->pc = 0x4DF32Cu;
    // 0x4df32c: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4df32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4df330: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4df330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df334: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x4df334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4df338: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4df338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df33c: 0x80500001  lb          $s0, 0x1($v0)
    ctx->pc = 0x4df33cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4df340: 0xc183818  jal         func_60E060
    ctx->pc = 0x4DF340u;
    SET_GPR_U32(ctx, 31, 0x4DF348u);
    ctx->pc = 0x4DF344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF340u;
    // 0x4df344: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E060u, 0x4DF340u, 0x4DF348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF348u;
label_4df348:
    // 0x4df348: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4DF348u;
    SET_GPR_U32(ctx, 31, 0x4DF350u);
    ctx->pc = 0x4DF34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF348u;
    // 0x4df34c: 0x108100  sll         $s0, $s0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4DF348u, 0x4DF350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF350u;
label_4df350:
    // 0x4df350: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x4df350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x4df354: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4df354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4df358: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x4df358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4df35c: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x4df35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4df360: 0xe6b40004  swc1        $f20, 0x4($s5)
    ctx->pc = 0x4df360u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x4df364: 0xc7c001b0  lwc1        $f0, 0x1B0($fp)
    ctx->pc = 0x4df364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4df368: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4df368u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df36c: 0x0  nop
    ctx->pc = 0x4df36cu;
    // NOP
    // 0x4df370: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4DF370u;
    {
        const bool branch_taken_0x4df370 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4df370) {
            ctx->pc = 0x4DF380u;
            goto label_4df380;
        }
    }
    ctx->pc = 0x4DF378u;
    // 0x4df378: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DF378u;
    {
        const bool branch_taken_0x4df378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF378u;
        // 0x4df37c: 0xe6a10000  swc1        $f1, 0x0($s5) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df378) {
            ctx->pc = 0x4DF394u;
            goto label_4df394;
        }
    }
    ctx->pc = 0x4DF380u;
label_4df380:
    // 0x4df380: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4df380u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df384: 0x0  nop
    ctx->pc = 0x4df384u;
    // NOP
    // 0x4df388: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4DF388u;
    {
        const bool branch_taken_0x4df388 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4df388) {
            ctx->pc = 0x4DF38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF388u;
            // 0x4df38c: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF394u;
            goto label_4df394;
        }
    }
    ctx->pc = 0x4DF390u;
    // 0x4df390: 0xe6a20000  swc1        $f2, 0x0($s5)
    ctx->pc = 0x4df390u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_4df394:
    // 0x4df394: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4df394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4df398: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4df398u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4df39c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4df39cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4df3a0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DF3A0u;
    {
        const bool branch_taken_0x4df3a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF3A0u;
        // 0x4df3a4: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df3a0) {
            ctx->pc = 0x4DF3B0u;
            goto label_4df3b0;
        }
    }
    ctx->pc = 0x4DF3A8u;
    // 0x4df3a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4df3a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4df3ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4df3acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4df3b0:
    // 0x4df3b0: 0x0  nop
    ctx->pc = 0x4df3b0u;
    // NOP
    // 0x4df3b4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x4df3b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x4df3b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4df3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4df3bc: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x4df3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_4df3c0:
    // 0x4df3c0: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x4df3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_4df3c4:
    // 0x4df3c4: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x4df3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4df3c8: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x4df3c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4df3cc: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x4df3ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4df3d0: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x4df3d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4df3d4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x4df3d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4df3d8: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x4df3d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4df3dc: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x4df3dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4df3e0: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x4df3e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4df3e4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x4df3e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4df3e8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4df3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4df3ec: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x4df3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4df3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4DF3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF3F0u;
        // 0x4df3f4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DF3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DF3F8u;
}
