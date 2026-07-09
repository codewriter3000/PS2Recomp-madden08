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

// Function: FUN_004bd880
// Address: 0x4bd880 - 0x4bda00
void FUN_004bd880_0x4bd880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bd880_0x4bd880");
#endif

    switch (ctx->pc) {
        case 0x4bd8a4u: goto label_4bd8a4;
        case 0x4bd8d0u: goto label_4bd8d0;
        case 0x4bd8d8u: goto label_4bd8d8;
        case 0x4bd8e4u: goto label_4bd8e4;
        case 0x4bd914u: goto label_4bd914;
        case 0x4bd924u: goto label_4bd924;
        case 0x4bd934u: goto label_4bd934;
        case 0x4bd960u: goto label_4bd960;
        case 0x4bd970u: goto label_4bd970;
        case 0x4bd9a0u: goto label_4bd9a0;
        case 0x4bd9a8u: goto label_4bd9a8;
        case 0x4bd9d0u: goto label_4bd9d0;
        case 0x4bd9ecu: goto label_4bd9ec;
        default: break;
    }

    ctx->pc = 0x4bd880u;

    // 0x4bd880: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4bd880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4bd884: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bd884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd888: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4bd888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4bd88c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4bd88cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bd890: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bd890u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd894: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bd894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4bd898: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bd898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bd89c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BD89Cu;
    SET_GPR_U32(ctx, 31, 0x4BD8A4u);
    ctx->pc = 0x4BD8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD89Cu;
    // 0x4bd8a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BD89Cu, 0x4BD8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD8A4u;
label_4bd8a4:
    // 0x4bd8a4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bd8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bd8a8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4bd8a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd8ac: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x4bd8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x4bd8b0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x4bd8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4bd8b4: 0xa3a70002  sb          $a3, 0x2($sp)
    ctx->pc = 0x4bd8b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x4bd8b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bd8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd8bc: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4bd8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bd8c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4bd8c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd8c4: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x4bd8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bd8c8: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x4BD8C8u;
    SET_GPR_U32(ctx, 31, 0x4BD8D0u);
    ctx->pc = 0x4BD8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD8C8u;
    // 0x4bd8cc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x4BD8C8u, 0x4BD8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD8D0u;
label_4bd8d0:
    // 0x4bd8d0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BD8D0u;
    SET_GPR_U32(ctx, 31, 0x4BD8D8u);
    ctx->pc = 0x4BD8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD8D0u;
    // 0x4bd8d4: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BD8D0u, 0x4BD8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD8D8u;
label_4bd8d8:
    // 0x4bd8d8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4bd8d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bd8dc: 0xc12cc1c  jal         func_4B3070
    ctx->pc = 0x4BD8DCu;
    SET_GPR_U32(ctx, 31, 0x4BD8E4u);
    ctx->pc = 0x4BD8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD8DCu;
    // 0x4bd8e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3070u, 0x4BD8DCu, 0x4BD8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD8E4u;
label_4bd8e4:
    // 0x4bd8e4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4BD8E4u;
    {
        const bool branch_taken_0x4bd8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BD8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD8E4u;
        // 0x4bd8e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd8e4) {
            ctx->pc = 0x4BD918u;
            goto label_4bd918;
        }
    }
    ctx->pc = 0x4BD8ECu;
    // 0x4bd8ec: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x4bd8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4bd8f0: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BD8F0u;
    {
        const bool branch_taken_0x4bd8f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BD8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD8F0u;
        // 0x4bd8f4: 0x2407004a  addiu       $a3, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd8f0) {
            ctx->pc = 0x4BD918u;
            goto label_4bd918;
        }
    }
    ctx->pc = 0x4BD8F8u;
    // 0x4bd8f8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4bd8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4bd8fc: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4bd8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4bd900: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4bd900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd904: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bd904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bd908: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bd908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bd90c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BD90Cu;
    SET_GPR_U32(ctx, 31, 0x4BD914u);
    ctx->pc = 0x4BD910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD90Cu;
    // 0x4bd910: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BD90Cu, 0x4BD914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD914u;
label_4bd914:
    // 0x4bd914: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bd914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4bd918:
    // 0x4bd918: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bd918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd91c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BD91Cu;
    SET_GPR_U32(ctx, 31, 0x4BD924u);
    ctx->pc = 0x4BD920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD91Cu;
    // 0x4bd920: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BD91Cu, 0x4BD924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD924u;
label_4bd924:
    // 0x4bd924: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x4bd924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x4bd928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bd928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd92c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4BD92Cu;
    SET_GPR_U32(ctx, 31, 0x4BD934u);
    ctx->pc = 0x4BD930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD92Cu;
    // 0x4bd930: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4BD92Cu, 0x4BD934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD934u;
label_4bd934:
    // 0x4bd934: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x4bd934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x4bd938: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bd938u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bd93c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4bd93cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd940: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bd940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bd944: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4bd944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd948: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4bd948u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4bd94c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bd94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd950: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4bd950u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4bd954: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4bd954u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4bd958: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x4BD958u;
    SET_GPR_U32(ctx, 31, 0x4BD960u);
    ctx->pc = 0x4BD95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD958u;
    // 0x4bd95c: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x4BD958u, 0x4BD960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD960u;
label_4bd960:
    // 0x4bd960: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bd960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bd964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd968: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BD968u;
    SET_GPR_U32(ctx, 31, 0x4BD970u);
    ctx->pc = 0x4BD96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD968u;
    // 0x4bd96c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BD968u, 0x4BD970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD970u;
label_4bd970:
    // 0x4bd970: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bd970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bd974: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4bd974u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4bd978: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x4bd978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4bd97c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4bd97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4bd980: 0xa3a70003  sb          $a3, 0x3($sp)
    ctx->pc = 0x4bd980u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x4bd984: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bd984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd988: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x4bd988u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bd98c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4bd98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd990: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4bd990u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bd994: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4bd994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd998: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x4BD998u;
    SET_GPR_U32(ctx, 31, 0x4BD9A0u);
    ctx->pc = 0x4BD99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD998u;
    // 0x4bd99c: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x4BD998u, 0x4BD9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD9A0u;
label_4bd9a0:
    // 0x4bd9a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4BD9A0u;
    SET_GPR_U32(ctx, 31, 0x4BD9A8u);
    ctx->pc = 0x4BD9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD9A0u;
    // 0x4bd9a4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4BD9A0u, 0x4BD9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD9A8u;
label_4bd9a8:
    // 0x4bd9a8: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x4bd9a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x4bd9ac: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4bd9acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4bd9b0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4bd9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bd9b4: 0x10100a  movz        $v0, $zero, $s0
    ctx->pc = 0x4bd9b4u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x4bd9b8: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4BD9B8u;
    {
        const bool branch_taken_0x4bd9b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD9B8u;
        // 0x4bd9bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd9b8) {
            ctx->pc = 0x4BD9F0u;
            goto label_4bd9f0;
        }
    }
    ctx->pc = 0x4BD9C0u;
    // 0x4bd9c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bd9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd9c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bd9c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd9c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BD9C8u;
    SET_GPR_U32(ctx, 31, 0x4BD9D0u);
    ctx->pc = 0x4BD9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD9C8u;
    // 0x4bd9cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BD9C8u, 0x4BD9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD9D0u;
label_4bd9d0:
    // 0x4bd9d0: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x4bd9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x4bd9d4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bd9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bd9d8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4bd9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bd9dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4bd9dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd9e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bd9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd9e4: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x4BD9E4u;
    SET_GPR_U32(ctx, 31, 0x4BD9ECu);
    ctx->pc = 0x4BD9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD9E4u;
    // 0x4bd9e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x4BD9E4u, 0x4BD9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD9ECu;
label_4bd9ec:
    // 0x4bd9ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4bd9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4bd9f0:
    // 0x4bd9f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4bd9f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bd9f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bd9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bd9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4BD9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD9F8u;
        // 0x4bd9fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BD9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BDA00u;
}
