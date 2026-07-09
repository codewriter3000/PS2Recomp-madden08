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

// Function: FUN_004af0d8
// Address: 0x4af0d8 - 0x4af248
void FUN_004af0d8_0x4af0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004af0d8_0x4af0d8");
#endif

    switch (ctx->pc) {
        case 0x4af140u: goto label_4af140;
        case 0x4af18cu: goto label_4af18c;
        case 0x4af1a0u: goto label_4af1a0;
        case 0x4af1b8u: goto label_4af1b8;
        default: break;
    }

    ctx->pc = 0x4af0d8u;

    // 0x4af0d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4af0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4af0dc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4af0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4af0e0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4af0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4af0e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4af0e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af0e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4af0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4af0ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4af0ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af0f0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4af0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4af0f4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4af0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4af0f8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4af0f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af0fc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4af0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4af100: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4af100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4af104: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4af104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4af108: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4af108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4af10c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4af10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4af110: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x4af110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x4af114: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x4af114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x4af118: 0xa200002b  sb          $zero, 0x2B($s0)
    ctx->pc = 0x4af118u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 43), (uint8_t)GPR_U32(ctx, 0));
    // 0x4af11c: 0xa200002a  sb          $zero, 0x2A($s0)
    ctx->pc = 0x4af11cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x4af120: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x4af120u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x4af124: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4AF124u;
    {
        const bool branch_taken_0x4af124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF124u;
        // 0x4af128: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af124) {
            ctx->pc = 0x4AF1D4u;
            goto label_4af1d4;
        }
    }
    ctx->pc = 0x4AF12Cu;
    // 0x4af12c: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x4af12cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4af130: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4af130u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4af134: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x4af134u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4af138: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x4af138u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af13c: 0x0  nop
    ctx->pc = 0x4af13cu;
    // NOP
label_4af140:
    // 0x4af140: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x4af140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4af144: 0x96430006  lhu         $v1, 0x6($s2)
    ctx->pc = 0x4af144u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x4af148: 0x90450004  lbu         $a1, 0x4($v0)
    ctx->pc = 0x4af148u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4af14c: 0x30647fff  andi        $a0, $v1, 0x7FFF
    ctx->pc = 0x4af14cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x4af150: 0x10be0016  beq         $a1, $fp, . + 4 + (0x16 << 2)
    ctx->pc = 0x4AF150u;
    {
        const bool branch_taken_0x4af150 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x4AF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF150u;
        // 0x4af154: 0x96510004  lhu         $s1, 0x4($s2) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af150) {
            ctx->pc = 0x4AF1ACu;
            goto label_4af1ac;
        }
    }
    ctx->pc = 0x4AF158u;
    // 0x4af158: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x4af158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4af15c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AF15Cu;
    {
        const bool branch_taken_0x4af15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4af15c) {
            ctx->pc = 0x4AF174u;
            goto label_4af174;
        }
    }
    ctx->pc = 0x4AF164u;
    // 0x4af164: 0x50b70007  beql        $a1, $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AF164u;
    {
        const bool branch_taken_0x4af164 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        if (branch_taken_0x4af164) {
            ctx->pc = 0x4AF168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF164u;
            // 0x4af168: 0x8e820328  lw          $v0, 0x328($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF184u;
            goto label_4af184;
        }
    }
    ctx->pc = 0x4AF16Cu;
    // 0x4af16c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4AF16Cu;
    {
        const bool branch_taken_0x4af16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF16Cu;
        // 0x4af170: 0x96a20000  lhu         $v0, 0x0($s5) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af16c) {
            ctx->pc = 0x4AF1C4u;
            goto label_4af1c4;
        }
    }
    ctx->pc = 0x4AF174u;
label_4af174:
    // 0x4af174: 0x50b60008  beql        $a1, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AF174u;
    {
        const bool branch_taken_0x4af174 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 22));
        if (branch_taken_0x4af174) {
            ctx->pc = 0x4AF178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF174u;
            // 0x4af178: 0x8e820328  lw          $v0, 0x328($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF198u;
            goto label_4af198;
        }
    }
    ctx->pc = 0x4AF17Cu;
    // 0x4af17c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4AF17Cu;
    {
        const bool branch_taken_0x4af17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF17Cu;
        // 0x4af180: 0x96a20000  lhu         $v0, 0x0($s5) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af17c) {
            ctx->pc = 0x4AF1C4u;
            goto label_4af1c4;
        }
    }
    ctx->pc = 0x4AF184u;
label_4af184:
    // 0x4af184: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x4AF184u;
    SET_GPR_U32(ctx, 31, 0x4AF18Cu);
    ctx->pc = 0x4AF188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF184u;
    // 0x4af188: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x4AF184u, 0x4AF18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF18Cu;
label_4af18c:
    // 0x4af18c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x4af18cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x4af190: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4AF190u;
    {
        const bool branch_taken_0x4af190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF190u;
        // 0x4af194: 0xa2110029  sb          $s1, 0x29($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af190) {
            ctx->pc = 0x4AF1C0u;
            goto label_4af1c0;
        }
    }
    ctx->pc = 0x4AF198u;
label_4af198:
    // 0x4af198: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x4AF198u;
    SET_GPR_U32(ctx, 31, 0x4AF1A0u);
    ctx->pc = 0x4AF19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF198u;
    // 0x4af19c: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x4AF198u, 0x4AF1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF1A0u;
label_4af1a0:
    // 0x4af1a0: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x4af1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x4af1a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4AF1A4u;
    {
        const bool branch_taken_0x4af1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF1A4u;
        // 0x4af1a8: 0xa211002a  sb          $s1, 0x2A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af1a4) {
            ctx->pc = 0x4AF1C0u;
            goto label_4af1c0;
        }
    }
    ctx->pc = 0x4AF1ACu;
label_4af1ac:
    // 0x4af1ac: 0x8e820328  lw          $v0, 0x328($s4)
    ctx->pc = 0x4af1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 808)));
    // 0x4af1b0: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x4AF1B0u;
    SET_GPR_U32(ctx, 31, 0x4AF1B8u);
    ctx->pc = 0x4AF1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF1B0u;
    // 0x4af1b4: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x4AF1B0u, 0x4AF1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF1B8u;
label_4af1b8:
    // 0x4af1b8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x4af1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x4af1bc: 0xa211002b  sb          $s1, 0x2B($s0)
    ctx->pc = 0x4af1bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 43), (uint8_t)GPR_U32(ctx, 17));
label_4af1c0:
    // 0x4af1c0: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x4af1c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
label_4af1c4:
    // 0x4af1c4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4af1c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4af1c8: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x4af1c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4af1cc: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x4AF1CCu;
    {
        const bool branch_taken_0x4af1cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AF1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF1CCu;
        // 0x4af1d0: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af1cc) {
            ctx->pc = 0x4AF140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4af140;
        }
    }
    ctx->pc = 0x4AF1D4u;
label_4af1d4:
    // 0x4af1d4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x4af1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4af1d8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AF1D8u;
    {
        const bool branch_taken_0x4af1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4af1d8) {
            ctx->pc = 0x4AF1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF1D8u;
            // 0x4af1dc: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF1F4u;
            goto label_4af1f4;
        }
    }
    ctx->pc = 0x4AF1E0u;
    // 0x4af1e0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x4af1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4af1e4: 0x92030029  lbu         $v1, 0x29($s0)
    ctx->pc = 0x4af1e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x4af1e8: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x4af1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x4af1ec: 0xa203002a  sb          $v1, 0x2A($s0)
    ctx->pc = 0x4af1ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 3));
    // 0x4af1f0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x4af1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4af1f4:
    // 0x4af1f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AF1F4u;
    {
        const bool branch_taken_0x4af1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AF1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF1F4u;
        // 0x4af1f8: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af1f4) {
            ctx->pc = 0x4AF20Cu;
            goto label_4af20c;
        }
    }
    ctx->pc = 0x4AF1FCu;
    // 0x4af1fc: 0x92030029  lbu         $v1, 0x29($s0)
    ctx->pc = 0x4af1fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x4af200: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x4af200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x4af204: 0xa203002b  sb          $v1, 0x2B($s0)
    ctx->pc = 0x4af204u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 43), (uint8_t)GPR_U32(ctx, 3));
    // 0x4af208: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x4af208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4af20c:
    // 0x4af20c: 0x92030029  lbu         $v1, 0x29($s0)
    ctx->pc = 0x4af20cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x4af210: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4af210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4af214: 0xa2030028  sb          $v1, 0x28($s0)
    ctx->pc = 0x4af214u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 3));
    // 0x4af218: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4af218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4af21c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4af21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4af220: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4af220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4af224: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4af224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4af228: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4af228u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4af22c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4af22cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4af230: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4af230u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4af234: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4af234u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4af238: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4af238u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4af23c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4af23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4af240: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF240u;
        // 0x4af244: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF248u;
}
