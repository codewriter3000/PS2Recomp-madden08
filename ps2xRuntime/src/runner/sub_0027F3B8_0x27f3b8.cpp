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

// Function: sub_0027F3B8
// Address: 0x27f3b8 - 0x27f588
void sub_0027F3B8_0x27f3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027F3B8_0x27f3b8");
#endif

    switch (ctx->pc) {
        case 0x27f488u: goto label_27f488;
        case 0x27f4c0u: goto label_27f4c0;
        case 0x27f4d8u: goto label_27f4d8;
        case 0x27f4ecu: goto label_27f4ec;
        case 0x27f540u: goto label_27f540;
        case 0x27f550u: goto label_27f550;
        default: break;
    }

    ctx->pc = 0x27f3b8u;

    // 0x27f3b8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x27f3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x27f3bc: 0x9782f3fe  lhu         $v0, -0xC02($gp)
    ctx->pc = 0x27f3bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964222)));
    // 0x27f3c0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x27f3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x27f3c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x27f3c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x27f3c8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x27f3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x27f3cc: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x27f3ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27f3d0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x27f3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x27f3d4: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x27f3d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27f3d8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x27f3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x27f3dc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x27f3dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f3e0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x27f3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x27f3e4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x27f3e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f3e8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x27f3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x27f3ec: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x27f3ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f3f0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x27f3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x27f3f4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x27f3f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f3f8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x27f3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x27f3fc: 0x241201ff  addiu       $s2, $zero, 0x1FF
    ctx->pc = 0x27f3fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x27f400: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x27f400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x27f404: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x27F404u;
    {
        const bool branch_taken_0x27f404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F404u;
        // 0x27f408: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f404) {
            ctx->pc = 0x27F4F4u;
            goto label_27f4f4;
        }
    }
    ctx->pc = 0x27F40Cu;
    // 0x27f40c: 0xa784f404  sh          $a0, -0xBFC($gp)
    ctx->pc = 0x27f40cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964228), (uint16_t)GPR_U32(ctx, 4));
    // 0x27f410: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27f410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27f414: 0x9785f402  lhu         $a1, -0xBFE($gp)
    ctx->pc = 0x27f414u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964226)));
    // 0x27f418: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x27f418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x27f41c: 0x9783f404  lhu         $v1, -0xBFC($gp)
    ctx->pc = 0x27f41cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964228)));
    // 0x27f420: 0x244216f0  addiu       $v0, $v0, 0x16F0
    ctx->pc = 0x27f420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5872));
    // 0x27f424: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x27f424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f428: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x27f428u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x27f42c: 0x24861450  addiu       $a2, $a0, 0x1450
    ctx->pc = 0x27f42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 5200));
    // 0x27f430: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27f430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27f434: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27f434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27f438: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x27f438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27f43c: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x27f43cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27f440: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x27f440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27f444: 0x56220008  bnel        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27F444u;
    {
        const bool branch_taken_0x27f444 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x27f444) {
            ctx->pc = 0x27F448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27F444u;
            // 0x27f448: 0x9785f400  lhu         $a1, -0xC00($gp) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27F468u;
            goto label_27f468;
        }
    }
    ctx->pc = 0x27F44Cu;
    // 0x27f44c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27f450: 0x3c160016  lui         $s6, 0x16
    ctx->pc = 0x27f450u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
    // 0x27f454: 0x244213d0  addiu       $v0, $v0, 0x13D0
    ctx->pc = 0x27f454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5072));
    // 0x27f458: 0x3c1e0016  lui         $fp, 0x16
    ctx->pc = 0x27f458u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)22 << 16));
    // 0x27f45c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x27f45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x27f460: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x27F460u;
    {
        const bool branch_taken_0x27f460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F460u;
        // 0x27f464: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f460) {
            ctx->pc = 0x27F4B4u;
            goto label_27f4b4;
        }
    }
    ctx->pc = 0x27F468u;
label_27f468:
    // 0x27f468: 0x3c160016  lui         $s6, 0x16
    ctx->pc = 0x27f468u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
    // 0x27f46c: 0x3c1e0016  lui         $fp, 0x16
    ctx->pc = 0x27f46cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)22 << 16));
    // 0x27f470: 0x2ca20020  sltiu       $v0, $a1, 0x20
    ctx->pc = 0x27f470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x27f474: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x27F474u;
    {
        const bool branch_taken_0x27f474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F474u;
        // 0x27f478: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f474) {
            ctx->pc = 0x27F4B8u;
            goto label_27f4b8;
        }
    }
    ctx->pc = 0x27F47Cu;
    // 0x27f47c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x27f47cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x27f480: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x27F480u;
    {
        const bool branch_taken_0x27f480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F480u;
        // 0x27f484: 0x861021  addu        $v0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f480) {
            ctx->pc = 0x27F49Cu;
            goto label_27f49c;
        }
    }
    ctx->pc = 0x27F488u;
label_27f488:
    // 0x27f488: 0x2ca20020  sltiu       $v0, $a1, 0x20
    ctx->pc = 0x27f488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x27f48c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x27F48Cu;
    {
        const bool branch_taken_0x27f48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F48Cu;
        // 0x27f490: 0x24e21450  addiu       $v0, $a3, 0x1450 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 5200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f48c) {
            ctx->pc = 0x27F4B8u;
            goto label_27f4b8;
        }
    }
    ctx->pc = 0x27F494u;
    // 0x27f494: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x27f494u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x27f498: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x27f498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_27f49c:
    // 0x27f49c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x27f49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27f4a0: 0x1623fff9  bne         $s1, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x27F4A0u;
    {
        const bool branch_taken_0x27f4a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x27F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F4A0u;
        // 0x27f4a4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f4a0) {
            ctx->pc = 0x27F488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27f488;
        }
    }
    ctx->pc = 0x27F4A8u;
    // 0x27f4a8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27f4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27f4ac: 0x244213d0  addiu       $v0, $v0, 0x13D0
    ctx->pc = 0x27f4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5072));
    // 0x27f4b0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x27f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_27f4b4:
    // 0x27f4b4: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x27f4b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_27f4b8:
    // 0x27f4b8: 0xc09ff04  jal         func_27FC10
    ctx->pc = 0x27F4B8u;
    SET_GPR_U32(ctx, 31, 0x27F4C0u);
    ctx->pc = 0x27F4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F4B8u;
    // 0x27f4bc: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FC10u, 0x27F4B8u, 0x27F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F4C0u;
label_27f4c0:
    // 0x27f4c0: 0x26c528d8  addiu       $a1, $s6, 0x28D8
    ctx->pc = 0x27f4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 10456));
    // 0x27f4c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f4c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27f4c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f4cc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x27f4ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f4d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F4D0u;
    SET_GPR_U32(ctx, 31, 0x27F4D8u);
    ctx->pc = 0x27F4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F4D0u;
    // 0x27f4d4: 0xa782f406  sh          $v0, -0xBFA($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964230), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F4D0u, 0x27F4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F4D8u;
label_27f4d8:
    // 0x27f4d8: 0x27c52910  addiu       $a1, $fp, 0x2910
    ctx->pc = 0x27f4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 10512));
    // 0x27f4dc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x27f4dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f4e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f4e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F4E4u;
    SET_GPR_U32(ctx, 31, 0x27F4ECu);
    ctx->pc = 0x27F4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F4E4u;
    // 0x27f4e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F4E4u, 0x27F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F4ECu;
label_27f4ec:
    // 0x27f4ec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x27F4ECu;
    {
        const bool branch_taken_0x27f4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F4ECu;
        // 0x27f4f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f4ec) {
            ctx->pc = 0x27F534u;
            goto label_27f534;
        }
    }
    ctx->pc = 0x27F4F4u;
label_27f4f4:
    // 0x27f4f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x27f4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x27f4f8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x27f4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x27f4fc: 0x2443cb88  addiu       $v1, $v0, -0x3478
    ctx->pc = 0x27f4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953864));
    // 0x27f500: 0x2485cb90  addiu       $a1, $a0, -0x3470
    ctx->pc = 0x27f500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953872));
    // 0x27f504: 0x90660004  lbu         $a2, 0x4($v1)
    ctx->pc = 0x27f504u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x90CB8Cu));
    // 0x27f508: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x27f508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27f50c: 0x8c48cb88  lw          $t0, -0x3478($v0)
    ctx->pc = 0x27f50cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x90CB88u));
    // 0x27f510: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x27f510u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90CB96u));
    // 0x27f514: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x27f514u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90CB94u));
    // 0x27f518: 0x8c87cb90  lw          $a3, -0x3470($a0)
    ctx->pc = 0x27f518u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x90CB90u));
    // 0x27f51c: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x27f51cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x27f520: 0xa3a60004  sb          $a2, 0x4($sp)
    ctx->pc = 0x27f520u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x27f524: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x27f524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x27f528: 0xa7a20024  sh          $v0, 0x24($sp)
    ctx->pc = 0x27f528u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x27f52c: 0xa3a30026  sb          $v1, 0x26($sp)
    ctx->pc = 0x27f52cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 38), (uint8_t)GPR_U32(ctx, 3));
    // 0x27f530: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x27f530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_27f534:
    // 0x27f534: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x27f534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f538: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27F538u;
    SET_GPR_U32(ctx, 31, 0x27F540u);
    ctx->pc = 0x27F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F538u;
    // 0x27f53c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27F538u, 0x27F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F540u;
label_27f540:
    // 0x27f540: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x27f540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f544: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27f544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f548: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27F548u;
    SET_GPR_U32(ctx, 31, 0x27F550u);
    ctx->pc = 0x27F54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F548u;
    // 0x27f54c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27F548u, 0x27F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F550u;
label_27f550:
    // 0x27f550: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x27f550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f554: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x27f554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x27f558: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x27f558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x27f55c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x27f55cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x27f560: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x27f560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27f564: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x27f564u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27f568: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x27f568u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27f56c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x27f56cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27f570: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x27f570u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27f574: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x27f574u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27f578: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x27f578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27f57c: 0x3e00008  jr          $ra
    ctx->pc = 0x27F57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F57Cu;
        // 0x27f580: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F584u;
    // 0x27f584: 0x0  nop
    ctx->pc = 0x27f584u;
    // NOP
}
