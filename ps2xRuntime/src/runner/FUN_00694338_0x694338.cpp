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

// Function: FUN_00694338
// Address: 0x694338 - 0x694540
void FUN_00694338_0x694338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00694338_0x694338");
#endif

    switch (ctx->pc) {
        case 0x69435cu: goto label_69435c;
        case 0x694368u: goto label_694368;
        case 0x69438cu: goto label_69438c;
        case 0x694394u: goto label_694394;
        case 0x6943a8u: goto label_6943a8;
        case 0x6943d0u: goto label_6943d0;
        case 0x6943e8u: goto label_6943e8;
        case 0x694420u: goto label_694420;
        case 0x6944a0u: goto label_6944a0;
        case 0x6944b8u: goto label_6944b8;
        default: break;
    }

    ctx->pc = 0x694338u;

    // 0x694338: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x694338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x69433c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69433cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x694340: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x694340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x694344: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x694344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x694348: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x694348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x69434c: 0x24a588a0  addiu       $a1, $a1, -0x7760
    ctx->pc = 0x69434cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936736));
    // 0x694350: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x694350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x694354: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x694354u;
    SET_GPR_U32(ctx, 31, 0x69435Cu);
    ctx->pc = 0x694358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694354u;
    // 0x694358: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x694354u, 0x69435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69435Cu;
label_69435c:
    // 0x69435c: 0xaf82b100  sw          $v0, -0x4F00($gp)
    ctx->pc = 0x69435cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947072), GPR_U32(ctx, 2));
    // 0x694360: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x694360u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694364: 0x24430014  addiu       $v1, $v0, 0x14
    ctx->pc = 0x694364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_694368:
    // 0x694368: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x694368u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x69436c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x69436cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x694370: 0x2d020005  sltiu       $v0, $t0, 0x5
    ctx->pc = 0x694370u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x694374: 0x0  nop
    ctx->pc = 0x694374u;
    // NOP
    // 0x694378: 0x0  nop
    ctx->pc = 0x694378u;
    // NOP
    // 0x69437c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x69437Cu;
    {
        const bool branch_taken_0x69437c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x694380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69437Cu;
        // 0x694380: 0x2463001c  addiu       $v1, $v1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69437c) {
            ctx->pc = 0x694368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_694368;
        }
    }
    ctx->pc = 0x694384u;
    // 0x694384: 0xc19f134  jal         func_67C4D0
    ctx->pc = 0x694384u;
    SET_GPR_U32(ctx, 31, 0x69438Cu);
    ctx->pc = 0x67C4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C4D0u, 0x694384u, 0x69438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69438Cu;
label_69438c:
    // 0x69438c: 0xc19f132  jal         func_67C4C8
    ctx->pc = 0x69438Cu;
    SET_GPR_U32(ctx, 31, 0x694394u);
    ctx->pc = 0x694390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69438Cu;
    // 0x694390: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C4C8u, 0x69438Cu, 0x694394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694394u;
label_694394:
    // 0x694394: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x694394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694398: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x694398u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x69439c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x69439cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6943a0: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x6943a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6943a4: 0x0  nop
    ctx->pc = 0x6943a4u;
    // NOP
label_6943a8:
    // 0x6943a8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x6943a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x6943ac: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x6943acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x6943b0: 0x0  nop
    ctx->pc = 0x6943b0u;
    // NOP
    // 0x6943b4: 0x0  nop
    ctx->pc = 0x6943b4u;
    // NOP
    // 0x6943b8: 0x0  nop
    ctx->pc = 0x6943b8u;
    // NOP
    // 0x6943bc: 0x4e1fffa  bgez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6943BCu;
    {
        const bool branch_taken_0x6943bc = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x6943C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6943BCu;
        // 0x6943c0: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6943bc) {
            ctx->pc = 0x6943A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6943a8;
        }
    }
    ctx->pc = 0x6943C4u;
    // 0x6943c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6943c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6943c8: 0x3a0682d  daddu       $t5, $sp, $zero
    ctx->pc = 0x6943c8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6943cc: 0x0  nop
    ctx->pc = 0x6943ccu;
    // NOP
label_6943d0:
    // 0x6943d0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x6943d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6943d4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x6943d4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6943d8: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6943D8u;
    {
        const bool branch_taken_0x6943d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6943DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6943D8u;
        // 0x6943dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6943d8) {
            ctx->pc = 0x694470u;
            goto label_694470;
        }
    }
    ctx->pc = 0x6943E0u;
    // 0x6943e0: 0x240c001c  addiu       $t4, $zero, 0x1C
    ctx->pc = 0x6943e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6943e4: 0xac1018  mult        $v0, $a1, $t4
    ctx->pc = 0x6943e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6943e8:
    // 0x6943e8: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x6943e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6943ec: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6943ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6943f0: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6943F0u;
    {
        const bool branch_taken_0x6943f0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x6943f0) {
            ctx->pc = 0x6943F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6943F0u;
            // 0x6943f4: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6943F8u;
            goto label_6943f8;
        }
    }
    ctx->pc = 0x6943F8u;
label_6943f8:
    // 0x6943f8: 0x162102b  sltu        $v0, $t3, $v0
    ctx->pc = 0x6943f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6943fc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6943FCu;
    {
        const bool branch_taken_0x6943fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x694400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6943FCu;
        // 0x694400: 0x24aa0001  addiu       $t2, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6943fc) {
            ctx->pc = 0x694460u;
            goto label_694460;
        }
    }
    ctx->pc = 0x694404u;
    // 0x694404: 0x2503ffff  addiu       $v1, $t0, -0x1
    ctx->pc = 0x694404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x694408: 0x460000c  bltz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x694408u;
    {
        const bool branch_taken_0x694408 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x69440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694408u;
        // 0x69440c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694408) {
            ctx->pc = 0x69443Cu;
            goto label_69443c;
        }
    }
    ctx->pc = 0x694410u;
    // 0x694410: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x694410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x694414: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x694414u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694418: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x694418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x69441c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x69441cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_694420:
    // 0x694420: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x694420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x694424: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x694424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x694428: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x694428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x69442c: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x69442Cu;
    {
        const bool branch_taken_0x69442c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x694430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69442Cu;
        // 0x694430: 0x122300a  movz        $a2, $t1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69442c) {
            ctx->pc = 0x69443Cu;
            goto label_69443c;
        }
    }
    ctx->pc = 0x694434u;
    // 0x694434: 0x50c0fffa  beql        $a2, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x694434u;
    {
        const bool branch_taken_0x694434 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x694434) {
            ctx->pc = 0x694438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x694434u;
            // 0x694438: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x694420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_694420;
        }
    }
    ctx->pc = 0x69443Cu;
label_69443c:
    // 0x69443c: 0x54c00009  bnel        $a2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x69443Cu;
    {
        const bool branch_taken_0x69443c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x69443c) {
            ctx->pc = 0x694440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69443Cu;
            // 0x694440: 0x140282d  daddu       $a1, $t2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x694464u;
            goto label_694464;
        }
    }
    ctx->pc = 0x694444u;
    // 0x694444: 0xac1018  mult        $v0, $a1, $t4
    ctx->pc = 0x694444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x694448: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x694448u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69444c: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x69444cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x694450: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x694450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x694454: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x694454u;
    {
        const bool branch_taken_0x694454 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x694458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694454u;
        // 0x694458: 0x40582d  daddu       $t3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694454) {
            ctx->pc = 0x694460u;
            goto label_694460;
        }
    }
    ctx->pc = 0x69445Cu;
    // 0x69445c: 0xb5823  negu        $t3, $t3
    ctx->pc = 0x69445cu;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 11)));
label_694460:
    // 0x694460: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x694460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_694464:
    // 0x694464: 0xb0102b  sltu        $v0, $a1, $s0
    ctx->pc = 0x694464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x694468: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x694468u;
    {
        const bool branch_taken_0x694468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694468u;
        // 0x69446c: 0xac1018  mult        $v0, $a1, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x694468) {
            ctx->pc = 0x6943E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6943e8;
        }
    }
    ctx->pc = 0x694470u;
label_694470:
    // 0x694470: 0x4e00005  bltz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x694470u;
    {
        const bool branch_taken_0x694470 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x694474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694470u;
        // 0x694474: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694470) {
            ctx->pc = 0x694488u;
            goto label_694488;
        }
    }
    ctx->pc = 0x694478u;
    // 0x694478: 0xada70000  sw          $a3, 0x0($t5)
    ctx->pc = 0x694478u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 7));
    // 0x69447c: 0x2d020005  sltiu       $v0, $t0, 0x5
    ctx->pc = 0x69447cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x694480: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x694480u;
    {
        const bool branch_taken_0x694480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x694484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694480u;
        // 0x694484: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694480) {
            ctx->pc = 0x6943D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6943d0;
        }
    }
    ctx->pc = 0x694488u;
label_694488:
    // 0x694488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x694488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69448c: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x69448Cu;
    {
        const bool branch_taken_0x69448c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x694490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69448Cu;
        // 0x694490: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69448c) {
            ctx->pc = 0x694524u;
            goto label_694524;
        }
    }
    ctx->pc = 0x694494u;
    // 0x694494: 0x240b001c  addiu       $t3, $zero, 0x1C
    ctx->pc = 0x694494u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x694498: 0x240a001c  addiu       $t2, $zero, 0x1C
    ctx->pc = 0x694498u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x69449c: 0x10b1018  mult        $v0, $t0, $t3
    ctx->pc = 0x69449cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6944a0:
    // 0x6944a0: 0xaa2018  mult        $a0, $a1, $t2
    ctx->pc = 0x6944a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6944a4: 0x25090001  addiu       $t1, $t0, 0x1
    ctx->pc = 0x6944a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6944a8: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x6944a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6944ac: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x6944acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6944b0: 0x513021  addu        $a2, $v0, $s1
    ctx->pc = 0x6944b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6944b4: 0x0  nop
    ctx->pc = 0x6944b4u;
    // NOP
label_6944b8:
    // 0x6944b8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6944b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6944bc: 0x15020013  bne         $t0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6944BCu;
    {
        const bool branch_taken_0x6944bc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x6944C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6944BCu;
        // 0x6944c0: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6944bc) {
            ctx->pc = 0x69450Cu;
            goto label_69450c;
        }
    }
    ctx->pc = 0x6944C4u;
    // 0x6944c4: 0x8f82b100  lw          $v0, -0x4F00($gp)
    ctx->pc = 0x6944c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947072)));
    // 0x6944c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6944c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6944cc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6944ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6944d0: 0x68cc0007  ldl         $t4, 0x7($a2)
    ctx->pc = 0x6944d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x6944d4: 0x6ccc0000  ldr         $t4, 0x0($a2)
    ctx->pc = 0x6944d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x6944d8: 0x68cd000f  ldl         $t5, 0xF($a2)
    ctx->pc = 0x6944d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x6944dc: 0x6ccd0008  ldr         $t5, 0x8($a2)
    ctx->pc = 0x6944dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x6944e0: 0x68ce0017  ldl         $t6, 0x17($a2)
    ctx->pc = 0x6944e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6944e4: 0x6cce0010  ldr         $t6, 0x10($a2)
    ctx->pc = 0x6944e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6944e8: 0x8ccf0018  lw          $t7, 0x18($a2)
    ctx->pc = 0x6944e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x6944ec: 0xb04c0007  sdl         $t4, 0x7($v0)
    ctx->pc = 0x6944ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6944f0: 0xb44c0000  sdr         $t4, 0x0($v0)
    ctx->pc = 0x6944f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6944f4: 0xb04d000f  sdl         $t5, 0xF($v0)
    ctx->pc = 0x6944f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6944f8: 0xb44d0008  sdr         $t5, 0x8($v0)
    ctx->pc = 0x6944f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6944fc: 0xb04e0017  sdl         $t6, 0x17($v0)
    ctx->pc = 0x6944fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x694500: 0xb44e0010  sdr         $t6, 0x10($v0)
    ctx->pc = 0x694500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x694504: 0x2484001c  addiu       $a0, $a0, 0x1C
    ctx->pc = 0x694504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x694508: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x694508u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
label_69450c:
    // 0x69450c: 0x4e1ffea  bgez        $a3, . + 4 + (-0x16 << 2)
    ctx->pc = 0x69450Cu;
    {
        const bool branch_taken_0x69450c = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x694510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69450Cu;
        // 0x694510: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69450c) {
            ctx->pc = 0x6944B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6944b8;
        }
    }
    ctx->pc = 0x694514u;
    // 0x694514: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x694514u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694518: 0x110102b  sltu        $v0, $t0, $s0
    ctx->pc = 0x694518u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x69451c: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x69451Cu;
    {
        const bool branch_taken_0x69451c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x694520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69451Cu;
        // 0x694520: 0x10b1018  mult        $v0, $t0, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x69451c) {
            ctx->pc = 0x6944A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6944a0;
        }
    }
    ctx->pc = 0x694524u;
label_694524:
    // 0x694524: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x694524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694528: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x694528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69452c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x69452cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x694530: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x694530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x694534: 0xa382b104  sb          $v0, -0x4EFC($gp)
    ctx->pc = 0x694534u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947076), (uint8_t)GPR_U32(ctx, 2));
    // 0x694538: 0x3e00008  jr          $ra
    ctx->pc = 0x694538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694538u;
        // 0x69453c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694540u;
}
