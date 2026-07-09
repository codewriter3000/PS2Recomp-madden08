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

// Function: FUN_005e14e8
// Address: 0x5e14e8 - 0x5e1618
void FUN_005e14e8_0x5e14e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e14e8_0x5e14e8");
#endif

    switch (ctx->pc) {
        case 0x5e1500u: goto label_5e1500;
        case 0x5e1520u: goto label_5e1520;
        case 0x5e1528u: goto label_5e1528;
        case 0x5e1534u: goto label_5e1534;
        case 0x5e1544u: goto label_5e1544;
        case 0x5e154cu: goto label_5e154c;
        case 0x5e155cu: goto label_5e155c;
        case 0x5e1564u: goto label_5e1564;
        case 0x5e156cu: goto label_5e156c;
        case 0x5e158cu: goto label_5e158c;
        case 0x5e159cu: goto label_5e159c;
        case 0x5e15acu: goto label_5e15ac;
        case 0x5e15b4u: goto label_5e15b4;
        case 0x5e15c4u: goto label_5e15c4;
        case 0x5e15ccu: goto label_5e15cc;
        case 0x5e15dcu: goto label_5e15dc;
        case 0x5e15e4u: goto label_5e15e4;
        case 0x5e1600u: goto label_5e1600;
        default: break;
    }

    ctx->pc = 0x5e14e8u;

    // 0x5e14e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5e14e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5e14ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e14ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e14f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e14f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e14f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e14f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e14f8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5E14F8u;
    SET_GPR_U32(ctx, 31, 0x5E1500u);
    ctx->pc = 0x5E14FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E14F8u;
    // 0x5e14fc: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5E14F8u, 0x5E1500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1500u;
label_5e1500:
    // 0x5e1500: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5E1500u;
    {
        const bool branch_taken_0x5e1500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E1504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1500u;
        // 0x5e1504: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1500) {
            ctx->pc = 0x5E1604u;
            goto label_5e1604;
        }
    }
    ctx->pc = 0x5E1508u;
    // 0x5e1508: 0x8f859a24  lw          $a1, -0x65DC($gp)
    ctx->pc = 0x5e1508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e150c: 0x3c045352  lui         $a0, 0x5352
    ctx->pc = 0x5e150cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21330 << 16));
    // 0x5e1510: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5e1510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5e1514: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5e1514u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e1518: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5E1518u;
    SET_GPR_U32(ctx, 31, 0x5E1520u);
    ctx->pc = 0x5E151Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1518u;
    // 0x5e151c: 0x34845347  ori         $a0, $a0, 0x5347 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5E1518u, 0x5E1520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1520u;
label_5e1520:
    // 0x5e1520: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5E1520u;
    SET_GPR_U32(ctx, 31, 0x5E1528u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5E1520u, 0x5E1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1528u;
label_5e1528:
    // 0x5e1528: 0xc44c0020  lwc1        $f12, 0x20($v0)
    ctx->pc = 0x5e1528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e152c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5E152Cu;
    SET_GPR_U32(ctx, 31, 0x5E1534u);
    ctx->pc = 0x5E1530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E152Cu;
    // 0x5e1530: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5E152Cu, 0x5E1534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1534u;
label_5e1534:
    // 0x5e1534: 0x3c044750  lui         $a0, 0x4750
    ctx->pc = 0x5e1534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18256 << 16));
    // 0x5e1538: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e1538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e153c: 0xc1935c4  jal         func_64D710
    ctx->pc = 0x5E153Cu;
    SET_GPR_U32(ctx, 31, 0x5E1544u);
    ctx->pc = 0x5E1540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E153Cu;
    // 0x5e1540: 0x34845747  ori         $a0, $a0, 0x5747 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22343);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D710u, 0x5E153Cu, 0x5E1544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1544u;
label_5e1544:
    // 0x5e1544: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5E1544u;
    SET_GPR_U32(ctx, 31, 0x5E154Cu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5E1544u, 0x5E154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E154Cu;
label_5e154c:
    // 0x5e154c: 0x80450055  lb          $a1, 0x55($v0)
    ctx->pc = 0x5e154cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x5e1550: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x5e1550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x5e1554: 0xc1935c4  jal         func_64D710
    ctx->pc = 0x5E1554u;
    SET_GPR_U32(ctx, 31, 0x5E155Cu);
    ctx->pc = 0x5E1558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1554u;
    // 0x5e1558: 0x34845747  ori         $a0, $a0, 0x5747 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22343);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D710u, 0x5E1554u, 0x5E155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E155Cu;
label_5e155c:
    // 0x5e155c: 0xc184ce6  jal         func_613398
    ctx->pc = 0x5E155Cu;
    SET_GPR_U32(ctx, 31, 0x5E1564u);
    ctx->pc = 0x613398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613398u, 0x5E155Cu, 0x5E1564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1564u;
label_5e1564:
    // 0x5e1564: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5E1564u;
    SET_GPR_U32(ctx, 31, 0x5E156Cu);
    ctx->pc = 0x5E1568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1564u;
    // 0x5e1568: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5E1564u, 0x5E156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E156Cu;
label_5e156c:
    // 0x5e156c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x5e156cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e1570: 0x0  nop
    ctx->pc = 0x5e1570u;
    // NOP
    // 0x5e1574: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5e1574u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5e1578: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5e1578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5e157c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e157cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e1580: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e1580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1584: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5E1584u;
    SET_GPR_U32(ctx, 31, 0x5E158Cu);
    ctx->pc = 0x5E1588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1584u;
    // 0x5e1588: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5E1584u, 0x5E158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E158Cu;
label_5e158c:
    // 0x5e158c: 0xc60c0014  lwc1        $f12, 0x14($s0)
    ctx->pc = 0x5e158cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e1590: 0x28c00  sll         $s1, $v0, 16
    ctx->pc = 0x5e1590u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5e1594: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5E1594u;
    SET_GPR_U32(ctx, 31, 0x5E159Cu);
    ctx->pc = 0x5E1598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1594u;
    // 0x5e1598: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5E1594u, 0x5E159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E159Cu;
label_5e159c:
    // 0x5e159c: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x5e159cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x5e15a0: 0x2222825  or          $a1, $s1, $v0
    ctx->pc = 0x5e15a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x5e15a4: 0xc1935c4  jal         func_64D710
    ctx->pc = 0x5E15A4u;
    SET_GPR_U32(ctx, 31, 0x5E15ACu);
    ctx->pc = 0x5E15A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E15A4u;
    // 0x5e15a8: 0x34845747  ori         $a0, $a0, 0x5747 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22343);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D710u, 0x5E15A4u, 0x5E15ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E15ACu;
label_5e15ac:
    // 0x5e15ac: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5E15ACu;
    SET_GPR_U32(ctx, 31, 0x5E15B4u);
    ctx->pc = 0x5E15B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E15ACu;
    // 0x5e15b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5E15ACu, 0x5E15B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E15B4u;
label_5e15b4:
    // 0x5e15b4: 0x3c044d49  lui         $a0, 0x4D49
    ctx->pc = 0x5e15b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19785 << 16));
    // 0x5e15b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e15b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e15bc: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x5E15BCu;
    SET_GPR_U32(ctx, 31, 0x5E15C4u);
    ctx->pc = 0x5E15C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E15BCu;
    // 0x5e15c0: 0x34845447  ori         $a0, $a0, 0x5447 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21575);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x5E15BCu, 0x5E15C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E15C4u;
label_5e15c4:
    // 0x5e15c4: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5E15C4u;
    SET_GPR_U32(ctx, 31, 0x5E15CCu);
    ctx->pc = 0x5E15C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E15C4u;
    // 0x5e15c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5E15C4u, 0x5E15CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E15CCu;
label_5e15cc:
    // 0x5e15cc: 0x3c04454c  lui         $a0, 0x454C
    ctx->pc = 0x5e15ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17740 << 16));
    // 0x5e15d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e15d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e15d4: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x5E15D4u;
    SET_GPR_U32(ctx, 31, 0x5E15DCu);
    ctx->pc = 0x5E15D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E15D4u;
    // 0x5e15d8: 0x34845147  ori         $a0, $a0, 0x5147 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20807);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x5E15D4u, 0x5E15DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E15DCu;
label_5e15dc:
    // 0x5e15dc: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5E15DCu;
    SET_GPR_U32(ctx, 31, 0x5E15E4u);
    ctx->pc = 0x5E15E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E15DCu;
    // 0x5e15e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5E15DCu, 0x5E15E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E15E4u;
label_5e15e4:
    // 0x5e15e4: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x5e15e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5e15e8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x5e15e8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5e15ec: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5E15ECu;
    {
        const bool branch_taken_0x5e15ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e15ec) {
            ctx->pc = 0x5E15F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E15ECu;
            // 0x5e15f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E15F4u;
            goto label_5e15f4;
        }
    }
    ctx->pc = 0x5E15F4u;
label_5e15f4:
    // 0x5e15f4: 0x2012  mflo        $a0
    ctx->pc = 0x5e15f4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x5e15f8: 0xc1935a4  jal         func_64D690
    ctx->pc = 0x5E15F8u;
    SET_GPR_U32(ctx, 31, 0x5E1600u);
    ctx->pc = 0x64D690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D690u, 0x5E15F8u, 0x5E1600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1600u;
label_5e1600:
    // 0x5e1600: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e1600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5e1604:
    // 0x5e1604: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e1604u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e1608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e1608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e160c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5e160cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e1610: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1610u;
        // 0x5e1614: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1618u;
}
