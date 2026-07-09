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

// Function: FUN_0032f3c8
// Address: 0x32f3c8 - 0x32f8d8
void FUN_0032f3c8_0x32f3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032f3c8_0x32f3c8");
#endif

    switch (ctx->pc) {
        case 0x32f430u: goto label_32f430;
        case 0x32f440u: goto label_32f440;
        case 0x32f450u: goto label_32f450;
        case 0x32f468u: goto label_32f468;
        case 0x32f494u: goto label_32f494;
        case 0x32f4a8u: goto label_32f4a8;
        case 0x32f4d0u: goto label_32f4d0;
        case 0x32f504u: goto label_32f504;
        case 0x32f518u: goto label_32f518;
        case 0x32f52cu: goto label_32f52c;
        case 0x32f540u: goto label_32f540;
        case 0x32f554u: goto label_32f554;
        case 0x32f568u: goto label_32f568;
        case 0x32f57cu: goto label_32f57c;
        case 0x32f590u: goto label_32f590;
        case 0x32f5a4u: goto label_32f5a4;
        case 0x32f5b8u: goto label_32f5b8;
        case 0x32f5ccu: goto label_32f5cc;
        case 0x32f5e0u: goto label_32f5e0;
        case 0x32f5f4u: goto label_32f5f4;
        case 0x32f608u: goto label_32f608;
        case 0x32f61cu: goto label_32f61c;
        case 0x32f630u: goto label_32f630;
        case 0x32f648u: goto label_32f648;
        case 0x32f664u: goto label_32f664;
        case 0x32f680u: goto label_32f680;
        case 0x32f69cu: goto label_32f69c;
        case 0x32f6b8u: goto label_32f6b8;
        case 0x32f6d8u: goto label_32f6d8;
        case 0x32f728u: goto label_32f728;
        case 0x32f8a4u: goto label_32f8a4;
        default: break;
    }

    ctx->pc = 0x32f3c8u;

    // 0x32f3c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x32f3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x32f3cc: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x32f3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x32f3d0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x32f3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x32f3d4: 0x2442d308  addiu       $v0, $v0, -0x2CF8
    ctx->pc = 0x32f3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955784));
    // 0x32f3d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x32f3d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f3dc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x32f3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x32f3e0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x32f3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x32f3e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x32f3e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f3e8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x32f3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x32f3ec: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x32f3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x32f3f0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x32f3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x32f3f4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x32f3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32f3f8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x32f3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x32f3fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x32f3fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f400: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x32f400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x32f404: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x32f404u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f408: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x32f408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x32f40c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x32f40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x32f410: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32f410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32f414: 0xae450004  sw          $a1, 0x4($s2)
    ctx->pc = 0x32f414u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 5));
    // 0x32f418: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x32f418u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x32f41c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f420: 0xa6400008  sh          $zero, 0x8($s2)
    ctx->pc = 0x32f420u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x32f424: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x32f424u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x32f428: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F428u;
    SET_GPR_U32(ctx, 31, 0x32F430u);
    ctx->pc = 0x32F42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F428u;
    // 0x32f42c: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F428u, 0x32F430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F430u;
label_32f430:
    // 0x32f430: 0x96440008  lhu         $a0, 0x8($s2)
    ctx->pc = 0x32f430u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x32f434: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32f434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f438: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x32F438u;
    SET_GPR_U32(ctx, 31, 0x32F440u);
    ctx->pc = 0x32F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F438u;
    // 0x32f43c: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x32F438u, 0x32F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F440u;
label_32f440:
    // 0x32f440: 0x96430008  lhu         $v1, 0x8($s2)
    ctx->pc = 0x32f440u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x32f444: 0x10600111  beqz        $v1, . + 4 + (0x111 << 2)
    ctx->pc = 0x32F444u;
    {
        const bool branch_taken_0x32f444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F444u;
        // 0x32f448: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f444) {
            ctx->pc = 0x32F88Cu;
            goto label_32f88c;
        }
    }
    ctx->pc = 0x32F44Cu;
    // 0x32f44c: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x32f44cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_32f450:
    // 0x32f450: 0x1380c0  sll         $s0, $s3, 3
    ctx->pc = 0x32f450u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x32f454: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x32f454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x32f458: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f45c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x32f45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x32f460: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F460u;
    SET_GPR_U32(ctx, 31, 0x32F468u);
    ctx->pc = 0x32F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F460u;
    // 0x32f464: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F460u, 0x32F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F468u;
label_32f468:
    // 0x32f468: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x32f468u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x32f46c: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x32f46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x32f470: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x32f470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x32f474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32f474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f478: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x32f478u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x32f47c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x32f47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x32f480: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x32f480u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f484: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x32f484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32f488: 0x96160000  lhu         $s6, 0x0($s0)
    ctx->pc = 0x32f488u;
    SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32f48c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x32F48Cu;
    SET_GPR_U32(ctx, 31, 0x32F494u);
    ctx->pc = 0x32F490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F48Cu;
    // 0x32f490: 0x2c42018  mult        $a0, $s6, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x32F48Cu, 0x32F494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F494u;
label_32f494:
    // 0x32f494: 0x26c4ffff  addiu       $a0, $s6, -0x1
    ctx->pc = 0x32f494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x32f498: 0x12c0000a  beqz        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x32F498u;
    {
        const bool branch_taken_0x32f498 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F498u;
        // 0x32f49c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f498) {
            ctx->pc = 0x32F4C4u;
            goto label_32f4c4;
        }
    }
    ctx->pc = 0x32F4A0u;
    // 0x32f4a0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x32f4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x32f4a4: 0x0  nop
    ctx->pc = 0x32f4a4u;
    // NOP
label_32f4a8:
    // 0x32f4a8: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x32f4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x32f4ac: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x32f4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x32f4b0: 0x0  nop
    ctx->pc = 0x32f4b0u;
    // NOP
    // 0x32f4b4: 0x0  nop
    ctx->pc = 0x32f4b4u;
    // NOP
    // 0x32f4b8: 0x0  nop
    ctx->pc = 0x32f4b8u;
    // NOP
    // 0x32f4bc: 0x1485fffa  bne         $a0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x32F4BCu;
    {
        const bool branch_taken_0x32f4bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x32F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F4BCu;
        // 0x32f4c0: 0x24630034  addiu       $v1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f4bc) {
            ctx->pc = 0x32F4A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32f4a8;
        }
    }
    ctx->pc = 0x32F4C4u;
label_32f4c4:
    // 0x32f4c4: 0x12c000eb  beqz        $s6, . + 4 + (0xEB << 2)
    ctx->pc = 0x32F4C4u;
    {
        const bool branch_taken_0x32f4c4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F4C4u;
        // 0x32f4c8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f4c4) {
            ctx->pc = 0x32F874u;
            goto label_32f874;
        }
    }
    ctx->pc = 0x32F4CCu;
    // 0x32f4cc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x32f4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_32f4d0:
    // 0x32f4d0: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x32f4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x32f4d4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x32f4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x32f4d8: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x32f4d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x32f4dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f4e0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x32f4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32f4e4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x32f4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x32f4e8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x32f4e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x32f4ec: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x32f4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32f4f0: 0x267e0001  addiu       $fp, $s3, 0x1
    ctx->pc = 0x32f4f0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x32f4f4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x32f4f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f4f8: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x32f4f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x32f4fc: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F4FCu;
    SET_GPR_U32(ctx, 31, 0x32F504u);
    ctx->pc = 0x32F500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F4FCu;
    // 0x32f500: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F4FCu, 0x32F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F504u;
label_32f504:
    // 0x32f504: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f508: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32f508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f50c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f50cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f510: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F510u;
    SET_GPR_U32(ctx, 31, 0x32F518u);
    ctx->pc = 0x32F514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F510u;
    // 0x32f514: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F510u, 0x32F518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F518u;
label_32f518:
    // 0x32f518: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f51c: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x32f51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x32f520: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f524: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F524u;
    SET_GPR_U32(ctx, 31, 0x32F52Cu);
    ctx->pc = 0x32F528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F524u;
    // 0x32f528: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F524u, 0x32F52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F52Cu;
label_32f52c:
    // 0x32f52c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f530: 0x26040009  addiu       $a0, $s0, 0x9
    ctx->pc = 0x32f530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
    // 0x32f534: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32f534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32f538: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F538u;
    SET_GPR_U32(ctx, 31, 0x32F540u);
    ctx->pc = 0x32F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F538u;
    // 0x32f53c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F538u, 0x32F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F540u;
label_32f540:
    // 0x32f540: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f544: 0x2604000a  addiu       $a0, $s0, 0xA
    ctx->pc = 0x32f544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
    // 0x32f548: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32f548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32f54c: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F54Cu;
    SET_GPR_U32(ctx, 31, 0x32F554u);
    ctx->pc = 0x32F550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F54Cu;
    // 0x32f550: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F54Cu, 0x32F554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F554u;
label_32f554:
    // 0x32f554: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f558: 0x2604000b  addiu       $a0, $s0, 0xB
    ctx->pc = 0x32f558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
    // 0x32f55c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32f55cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32f560: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F560u;
    SET_GPR_U32(ctx, 31, 0x32F568u);
    ctx->pc = 0x32F564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F560u;
    // 0x32f564: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F560u, 0x32F568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F568u;
label_32f568:
    // 0x32f568: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f56c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x32f56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x32f570: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x32f570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32f574: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F574u;
    SET_GPR_U32(ctx, 31, 0x32F57Cu);
    ctx->pc = 0x32F578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F574u;
    // 0x32f578: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F574u, 0x32F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F57Cu;
label_32f57c:
    // 0x32f57c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f580: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x32f580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x32f584: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f588: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F588u;
    SET_GPR_U32(ctx, 31, 0x32F590u);
    ctx->pc = 0x32F58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F588u;
    // 0x32f58c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F588u, 0x32F590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F590u;
label_32f590:
    // 0x32f590: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f594: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x32f594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x32f598: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f59c: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F59Cu;
    SET_GPR_U32(ctx, 31, 0x32F5A4u);
    ctx->pc = 0x32F5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F59Cu;
    // 0x32f5a0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F59Cu, 0x32F5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F5A4u;
label_32f5a4:
    // 0x32f5a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f5a8: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x32f5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x32f5ac: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f5acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f5b0: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F5B0u;
    SET_GPR_U32(ctx, 31, 0x32F5B8u);
    ctx->pc = 0x32F5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F5B0u;
    // 0x32f5b4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F5B0u, 0x32F5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F5B8u;
label_32f5b8:
    // 0x32f5b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f5b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f5bc: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x32f5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x32f5c0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f5c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f5c4: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F5C4u;
    SET_GPR_U32(ctx, 31, 0x32F5CCu);
    ctx->pc = 0x32F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F5C4u;
    // 0x32f5c8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F5C4u, 0x32F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F5CCu;
label_32f5cc:
    // 0x32f5cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f5ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f5d0: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x32f5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x32f5d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f5d8: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F5D8u;
    SET_GPR_U32(ctx, 31, 0x32F5E0u);
    ctx->pc = 0x32F5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F5D8u;
    // 0x32f5dc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F5D8u, 0x32F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F5E0u;
label_32f5e0:
    // 0x32f5e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f5e4: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x32f5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x32f5e8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f5ec: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F5ECu;
    SET_GPR_U32(ctx, 31, 0x32F5F4u);
    ctx->pc = 0x32F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F5ECu;
    // 0x32f5f0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F5ECu, 0x32F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F5F4u;
label_32f5f4:
    // 0x32f5f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f5f8: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x32f5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x32f5fc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f600: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F600u;
    SET_GPR_U32(ctx, 31, 0x32F608u);
    ctx->pc = 0x32F604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F600u;
    // 0x32f604: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F600u, 0x32F608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F608u;
label_32f608:
    // 0x32f608: 0x9614002c  lhu         $s4, 0x2C($s0)
    ctx->pc = 0x32f608u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x32f60c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x32f60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x32f610: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32f610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f614: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x32F614u;
    SET_GPR_U32(ctx, 31, 0x32F61Cu);
    ctx->pc = 0x32F618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F614u;
    // 0x32f618: 0x2842018  mult        $a0, $s4, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x32F614u, 0x32F61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F61Cu;
label_32f61c:
    // 0x32f61c: 0x12800031  beqz        $s4, . + 4 + (0x31 << 2)
    ctx->pc = 0x32F61Cu;
    {
        const bool branch_taken_0x32f61c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F61Cu;
        // 0x32f620: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f61c) {
            ctx->pc = 0x32F6E4u;
            goto label_32f6e4;
        }
    }
    ctx->pc = 0x32F624u;
    // 0x32f624: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x32f624u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f628: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x32f628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32f62c: 0x0  nop
    ctx->pc = 0x32f62cu;
    // NOP
label_32f630:
    // 0x32f630: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f634: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f638: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x32f638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x32f63c: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x32f63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x32f640: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F640u;
    SET_GPR_U32(ctx, 31, 0x32F648u);
    ctx->pc = 0x32F644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F640u;
    // 0x32f644: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F640u, 0x32F648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F648u;
label_32f648:
    // 0x32f648: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x32f648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32f64c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f650: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f654: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x32f654u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x32f658: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x32f658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x32f65c: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F65Cu;
    SET_GPR_U32(ctx, 31, 0x32F664u);
    ctx->pc = 0x32F660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F65Cu;
    // 0x32f660: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F65Cu, 0x32F664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F664u;
label_32f664:
    // 0x32f664: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x32f664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32f668: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f66c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f66cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f670: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x32f670u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x32f674: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x32f674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x32f678: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F678u;
    SET_GPR_U32(ctx, 31, 0x32F680u);
    ctx->pc = 0x32F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F678u;
    // 0x32f67c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F678u, 0x32F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F680u;
label_32f680:
    // 0x32f680: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x32f680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32f684: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f688: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f68c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x32f68cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x32f690: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x32f690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x32f694: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F694u;
    SET_GPR_U32(ctx, 31, 0x32F69Cu);
    ctx->pc = 0x32F698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F694u;
    // 0x32f698: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F694u, 0x32F69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F69Cu;
label_32f69c:
    // 0x32f69c: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x32f69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32f6a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f6a4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f6a8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x32f6a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x32f6ac: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x32f6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x32f6b0: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F6B0u;
    SET_GPR_U32(ctx, 31, 0x32F6B8u);
    ctx->pc = 0x32F6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F6B0u;
    // 0x32f6b4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F6B0u, 0x32F6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F6B8u;
label_32f6b8:
    // 0x32f6b8: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x32f6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32f6bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f6c0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32f6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32f6c4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x32f6c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x32f6c8: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x32f6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x32f6cc: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x32f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x32f6d0: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x32F6D0u;
    SET_GPR_U32(ctx, 31, 0x32F6D8u);
    ctx->pc = 0x32F6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F6D0u;
    // 0x32f6d4: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x32F6D0u, 0x32F6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F6D8u;
label_32f6d8:
    // 0x32f6d8: 0x2b4102b  sltu        $v0, $s5, $s4
    ctx->pc = 0x32f6d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x32f6dc: 0x5440ffd4  bnel        $v0, $zero, . + 4 + (-0x2C << 2)
    ctx->pc = 0x32F6DCu;
    {
        const bool branch_taken_0x32f6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32f6dc) {
            ctx->pc = 0x32F6E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F6DCu;
            // 0x32f6e0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32f630;
        }
    }
    ctx->pc = 0x32F6E4u;
label_32f6e4:
    // 0x32f6e4: 0x16e0000c  bnez        $s7, . + 4 + (0xC << 2)
    ctx->pc = 0x32F6E4u;
    {
        const bool branch_taken_0x32f6e4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x32f6e4) {
            ctx->pc = 0x32F718u;
            goto label_32f718;
        }
    }
    ctx->pc = 0x32F6ECu;
    // 0x32f6ec: 0x1280005d  beqz        $s4, . + 4 + (0x5D << 2)
    ctx->pc = 0x32F6ECu;
    {
        const bool branch_taken_0x32f6ec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F6ECu;
        // 0x32f6f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f6ec) {
            ctx->pc = 0x32F864u;
            goto label_32f864;
        }
    }
    ctx->pc = 0x32F6F4u;
    // 0x32f6f4: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x32f6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32f6f8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x32f6f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32f6fc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x32f6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f700: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x32f700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x32f704: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x32f704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x32f708: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x32f708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32f70c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x32f70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f710: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x32f710u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x32f714: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x32f714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
label_32f718:
    // 0x32f718: 0x12800052  beqz        $s4, . + 4 + (0x52 << 2)
    ctx->pc = 0x32F718u;
    {
        const bool branch_taken_0x32f718 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F718u;
        // 0x32f71c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f718) {
            ctx->pc = 0x32F864u;
            goto label_32f864;
        }
    }
    ctx->pc = 0x32F720u;
    // 0x32f720: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x32f720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x32f724: 0x851818  mult        $v1, $a0, $a1
    ctx->pc = 0x32f724u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_32f728:
    // 0x32f728: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x32f728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32f72c: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x32f72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f730: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x32f730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32f734: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x32f734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f738: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32f738u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f73c: 0x0  nop
    ctx->pc = 0x32f73cu;
    // NOP
    // 0x32f740: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F740u;
    {
        const bool branch_taken_0x32f740 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f740) {
            ctx->pc = 0x32F744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F740u;
            // 0x32f744: 0xe6410010  swc1        $f1, 0x10($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F748u;
            goto label_32f748;
        }
    }
    ctx->pc = 0x32F748u;
label_32f748:
    // 0x32f748: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x32f748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f74c: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x32f74cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f750: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32f750u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f754: 0x0  nop
    ctx->pc = 0x32f754u;
    // NOP
    // 0x32f758: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F758u;
    {
        const bool branch_taken_0x32f758 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f758) {
            ctx->pc = 0x32F75Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F758u;
            // 0x32f75c: 0xe6410010  swc1        $f1, 0x10($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F760u;
            goto label_32f760;
        }
    }
    ctx->pc = 0x32F760u;
label_32f760:
    // 0x32f760: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x32f760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f764: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x32f764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f768: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32f768u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f76c: 0x0  nop
    ctx->pc = 0x32f76cu;
    // NOP
    // 0x32f770: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F770u;
    {
        const bool branch_taken_0x32f770 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f770) {
            ctx->pc = 0x32F774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F770u;
            // 0x32f774: 0xe6410010  swc1        $f1, 0x10($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F778u;
            goto label_32f778;
        }
    }
    ctx->pc = 0x32F778u;
label_32f778:
    // 0x32f778: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x32f778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f77c: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x32f77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f780: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x32f780u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f784: 0x0  nop
    ctx->pc = 0x32f784u;
    // NOP
    // 0x32f788: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F788u;
    {
        const bool branch_taken_0x32f788 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f788) {
            ctx->pc = 0x32F78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F788u;
            // 0x32f78c: 0xe6410018  swc1        $f1, 0x18($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F790u;
            goto label_32f790;
        }
    }
    ctx->pc = 0x32F790u;
label_32f790:
    // 0x32f790: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x32f790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f794: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x32f794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f798: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x32f798u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f79c: 0x0  nop
    ctx->pc = 0x32f79cu;
    // NOP
    // 0x32f7a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F7A0u;
    {
        const bool branch_taken_0x32f7a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f7a0) {
            ctx->pc = 0x32F7A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F7A0u;
            // 0x32f7a4: 0xe6410018  swc1        $f1, 0x18($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F7A8u;
            goto label_32f7a8;
        }
    }
    ctx->pc = 0x32F7A8u;
label_32f7a8:
    // 0x32f7a8: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x32f7a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f7ac: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x32f7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f7b0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x32f7b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f7b4: 0x0  nop
    ctx->pc = 0x32f7b4u;
    // NOP
    // 0x32f7b8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F7B8u;
    {
        const bool branch_taken_0x32f7b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f7b8) {
            ctx->pc = 0x32F7BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F7B8u;
            // 0x32f7bc: 0xe6410018  swc1        $f1, 0x18($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F7C0u;
            goto label_32f7c0;
        }
    }
    ctx->pc = 0x32F7C0u;
label_32f7c0:
    // 0x32f7c0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x32f7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f7c4: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x32f7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f7c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32f7c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f7cc: 0x0  nop
    ctx->pc = 0x32f7ccu;
    // NOP
    // 0x32f7d0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F7D0u;
    {
        const bool branch_taken_0x32f7d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f7d0) {
            ctx->pc = 0x32F7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F7D0u;
            // 0x32f7d4: 0xe6410014  swc1        $f1, 0x14($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F7D8u;
            goto label_32f7d8;
        }
    }
    ctx->pc = 0x32F7D8u;
label_32f7d8:
    // 0x32f7d8: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x32f7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f7dc: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x32f7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f7e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32f7e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f7e4: 0x0  nop
    ctx->pc = 0x32f7e4u;
    // NOP
    // 0x32f7e8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F7E8u;
    {
        const bool branch_taken_0x32f7e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f7e8) {
            ctx->pc = 0x32F7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F7E8u;
            // 0x32f7ec: 0xe6410014  swc1        $f1, 0x14($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F7F0u;
            goto label_32f7f0;
        }
    }
    ctx->pc = 0x32F7F0u;
label_32f7f0:
    // 0x32f7f0: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x32f7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f7f4: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x32f7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f7f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32f7f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f7fc: 0x0  nop
    ctx->pc = 0x32f7fcu;
    // NOP
    // 0x32f800: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F800u;
    {
        const bool branch_taken_0x32f800 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f800) {
            ctx->pc = 0x32F804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F800u;
            // 0x32f804: 0xe6410014  swc1        $f1, 0x14($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F808u;
            goto label_32f808;
        }
    }
    ctx->pc = 0x32F808u;
label_32f808:
    // 0x32f808: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x32f808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f80c: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x32f80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f810: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x32f810u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f814: 0x0  nop
    ctx->pc = 0x32f814u;
    // NOP
    // 0x32f818: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F818u;
    {
        const bool branch_taken_0x32f818 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f818) {
            ctx->pc = 0x32F81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F818u;
            // 0x32f81c: 0xe641001c  swc1        $f1, 0x1C($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F820u;
            goto label_32f820;
        }
    }
    ctx->pc = 0x32F820u;
label_32f820:
    // 0x32f820: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x32f820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f824: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x32f824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f828: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x32f828u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f82c: 0x0  nop
    ctx->pc = 0x32f82cu;
    // NOP
    // 0x32f830: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F830u;
    {
        const bool branch_taken_0x32f830 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f830) {
            ctx->pc = 0x32F834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F830u;
            // 0x32f834: 0xe641001c  swc1        $f1, 0x1C($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F838u;
            goto label_32f838;
        }
    }
    ctx->pc = 0x32F838u;
label_32f838:
    // 0x32f838: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x32f838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x32f83c: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x32f83cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32f840: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x32f840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32f844: 0x0  nop
    ctx->pc = 0x32f844u;
    // NOP
    // 0x32f848: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x32F848u;
    {
        const bool branch_taken_0x32f848 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x32f848) {
            ctx->pc = 0x32F84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F848u;
            // 0x32f84c: 0xe641001c  swc1        $f1, 0x1C($s2) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F850u;
            goto label_32f850;
        }
    }
    ctx->pc = 0x32F850u;
label_32f850:
    // 0x32f850: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x32f850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x32f854: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x32f854u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32f858: 0x94182b  sltu        $v1, $a0, $s4
    ctx->pc = 0x32f858u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x32f85c: 0x1460ffb2  bnez        $v1, . + 4 + (-0x4E << 2)
    ctx->pc = 0x32F85Cu;
    {
        const bool branch_taken_0x32f85c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F85Cu;
        // 0x32f860: 0x851818  mult        $v1, $a0, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f85c) {
            ctx->pc = 0x32F728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32f728;
        }
    }
    ctx->pc = 0x32F864u;
label_32f864:
    // 0x32f864: 0x33d3ffff  andi        $s3, $fp, 0xFFFF
    ctx->pc = 0x32f864u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x32f868: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x32f868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x32f86c: 0x5440ff18  bnel        $v0, $zero, . + 4 + (-0xE8 << 2)
    ctx->pc = 0x32F86Cu;
    {
        const bool branch_taken_0x32f86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32f86c) {
            ctx->pc = 0x32F870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F86Cu;
            // 0x32f870: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F4D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32f4d0;
        }
    }
    ctx->pc = 0x32F874u;
label_32f874:
    // 0x32f874: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x32f874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32f878: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x32f878u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x32f87c: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x32f87cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x32f880: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x32f880u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32f884: 0x5440fef2  bnel        $v0, $zero, . + 4 + (-0x10E << 2)
    ctx->pc = 0x32F884u;
    {
        const bool branch_taken_0x32f884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32f884) {
            ctx->pc = 0x32F888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F884u;
            // 0x32f888: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32f450;
        }
    }
    ctx->pc = 0x32F88Cu;
label_32f88c:
    // 0x32f88c: 0x16e00006  bnez        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x32F88Cu;
    {
        const bool branch_taken_0x32f88c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x32F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F88Cu;
        // 0x32f890: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f88c) {
            ctx->pc = 0x32F8A8u;
            goto label_32f8a8;
        }
    }
    ctx->pc = 0x32F894u;
    // 0x32f894: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x32f894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x32f898: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32f898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f89c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x32F89Cu;
    SET_GPR_U32(ctx, 31, 0x32F8A4u);
    ctx->pc = 0x32F8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F89Cu;
    // 0x32f8a0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x32F89Cu, 0x32F8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F8A4u;
label_32f8a4:
    // 0x32f8a4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x32f8a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32f8a8:
    // 0x32f8a8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x32f8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x32f8ac: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x32f8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x32f8b0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x32f8b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32f8b4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x32f8b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32f8b8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x32f8b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32f8bc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x32f8bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32f8c0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x32f8c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32f8c4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x32f8c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32f8c8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x32f8c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32f8cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32f8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32f8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x32F8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F8D0u;
        // 0x32f8d4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32F8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32F8D8u;
}
