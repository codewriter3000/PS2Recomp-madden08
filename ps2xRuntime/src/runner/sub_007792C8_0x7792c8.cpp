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

// Function: sub_007792C8
// Address: 0x7792c8 - 0x779470
void sub_007792C8_0x7792c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007792C8_0x7792c8");
#endif

    switch (ctx->pc) {
        case 0x779328u: goto label_779328;
        case 0x779340u: goto label_779340;
        case 0x779388u: goto label_779388;
        case 0x7793a8u: goto label_7793a8;
        case 0x7793b4u: goto label_7793b4;
        case 0x7793fcu: goto label_7793fc;
        case 0x779408u: goto label_779408;
        case 0x779420u: goto label_779420;
        default: break;
    }

    ctx->pc = 0x7792c8u;

    // 0x7792c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7792c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7792cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x7792ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7792d0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7792d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7792d4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7792d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7792d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7792d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7792dc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7792dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7792e0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7792e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7792e4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7792e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7792e8: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x7792e8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7792ec: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7792ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7792f0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7792f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7792f4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7792f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7792f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7792f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7792fc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7792fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x779300: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x779300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x779304: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x779304u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x779308: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x779308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x77930c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77930Cu;
    {
        const bool branch_taken_0x77930c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x779310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77930Cu;
        // 0x779310: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77930c) {
            ctx->pc = 0x779328u;
            goto label_779328;
        }
    }
    ctx->pc = 0x779314u;
    // 0x779314: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x779314u;
    {
        const bool branch_taken_0x779314 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x779318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779314u;
        // 0x779318: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779314) {
            ctx->pc = 0x779328u;
            goto label_779328;
        }
    }
    ctx->pc = 0x77931Cu;
    // 0x77931c: 0x260506d0  addiu       $a1, $s0, 0x6D0
    ctx->pc = 0x77931cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1744));
    // 0x779320: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x779320u;
    SET_GPR_U32(ctx, 31, 0x779328u);
    ctx->pc = 0x779324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779320u;
    // 0x779324: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x779320u, 0x779328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779328u;
label_779328:
    // 0x779328: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x779328u;
    {
        const bool branch_taken_0x779328 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x77932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779328u;
        // 0x77932c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779328) {
            ctx->pc = 0x779340u;
            goto label_779340;
        }
    }
    ctx->pc = 0x779330u;
    // 0x779330: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x779330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779334: 0x260506e4  addiu       $a1, $s0, 0x6E4
    ctx->pc = 0x779334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1764));
    // 0x779338: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x779338u;
    SET_GPR_U32(ctx, 31, 0x779340u);
    ctx->pc = 0x77933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779338u;
    // 0x77933c: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x779338u, 0x779340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779340u;
label_779340:
    // 0x779340: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x779340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x779344: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x779344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x779348: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x779348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x77934c: 0x5040003c  beql        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x77934Cu;
    {
        const bool branch_taken_0x77934c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77934c) {
            ctx->pc = 0x779350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77934Cu;
            // 0x779350: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x779440u;
            goto label_779440;
        }
    }
    ctx->pc = 0x779354u;
    // 0x779354: 0x8e0201b8  lw          $v0, 0x1B8($s0)
    ctx->pc = 0x779354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 440)));
    // 0x779358: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x779358u;
    {
        const bool branch_taken_0x779358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x779358) {
            ctx->pc = 0x77935Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x779358u;
            // 0x77935c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x779440u;
            goto label_779440;
        }
    }
    ctx->pc = 0x779360u;
    // 0x779360: 0x8e0201bc  lw          $v0, 0x1BC($s0)
    ctx->pc = 0x779360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x779364: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x779364u;
    {
        const bool branch_taken_0x779364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x779368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779364u;
        // 0x779368: 0x261501b8  addiu       $s5, $s0, 0x1B8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779364) {
            ctx->pc = 0x77943Cu;
            goto label_77943c;
        }
    }
    ctx->pc = 0x77936Cu;
    // 0x77936c: 0x261306f8  addiu       $s3, $s0, 0x6F8
    ctx->pc = 0x77936cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1784));
    // 0x779370: 0x261200a8  addiu       $s2, $s0, 0xA8
    ctx->pc = 0x779370u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
    // 0x779374: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x779374u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779378: 0x26100708  addiu       $s0, $s0, 0x708
    ctx->pc = 0x779378u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
    // 0x77937c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x77937cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779380: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x779380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x779384: 0x0  nop
    ctx->pc = 0x779384u;
    // NOP
label_779388:
    // 0x779388: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x779388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77938c: 0x24110012  addiu       $s1, $zero, 0x12
    ctx->pc = 0x77938cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x779390: 0x54880a  movz        $s1, $v0, $s4
    ctx->pc = 0x779390u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x779394: 0x118180  sll         $s0, $s1, 6
    ctx->pc = 0x779394u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x779398: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x779398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x77939c: 0x2604ffc0  addiu       $a0, $s0, -0x40
    ctx->pc = 0x77939cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x7793a0: 0xc1f114c  jal         func_7C4530
    ctx->pc = 0x7793A0u;
    SET_GPR_U32(ctx, 31, 0x7793A8u);
    ctx->pc = 0x7793A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7793A0u;
    // 0x7793a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4530u, 0x7793A0u, 0x7793A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7793A8u;
label_7793a8:
    // 0x7793a8: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x7793a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x7793ac: 0xc1f1148  jal         func_7C4520
    ctx->pc = 0x7793ACu;
    SET_GPR_U32(ctx, 31, 0x7793B4u);
    ctx->pc = 0x7793B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7793ACu;
    // 0x7793b0: 0x502025  or          $a0, $v0, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4520u, 0x7793ACu, 0x7793B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7793B4u;
label_7793b4:
    // 0x7793b4: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x7793b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7793b8: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7793B8u;
    {
        const bool branch_taken_0x7793b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7793BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7793B8u;
        // 0x7793bc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7793b8) {
            ctx->pc = 0x779420u;
            goto label_779420;
        }
    }
    ctx->pc = 0x7793C0u;
    // 0x7793c0: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x7793c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x7793c4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x7793c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7793c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7793c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7793cc: 0x34c60800  ori         $a2, $a2, 0x800
    ctx->pc = 0x7793ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2048);
    // 0x7793d0: 0x572821  addu        $a1, $v0, $s7
    ctx->pc = 0x7793d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x7793d4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7793d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7793d8: 0x563821  addu        $a3, $v0, $s6
    ctx->pc = 0x7793d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x7793dc: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7793dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7793e0: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x7793e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7793e4: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x7793e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x7793e8: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x7793e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x7793ec: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x7793ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7793f0: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x7793f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7793f4: 0xc20440a  jal         func_811028
    ctx->pc = 0x7793F4u;
    SET_GPR_U32(ctx, 31, 0x7793FCu);
    ctx->pc = 0x7793F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7793F4u;
    // 0x7793f8: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811028u, 0x7793F4u, 0x7793FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7793FCu;
label_7793fc:
    // 0x7793fc: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x7793fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x779400: 0xc204876  jal         func_8121D8
    ctx->pc = 0x779400u;
    SET_GPR_U32(ctx, 31, 0x779408u);
    ctx->pc = 0x779404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779400u;
    // 0x779404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x779400u, 0x779408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779408u;
label_779408:
    // 0x779408: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x779408u;
    {
        const bool branch_taken_0x779408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779408u;
        // 0x77940c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779408) {
            ctx->pc = 0x779420u;
            goto label_779420;
        }
    }
    ctx->pc = 0x779410u;
    // 0x779410: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x779410u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779414: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x779414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779418: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x779418u;
    SET_GPR_U32(ctx, 31, 0x779420u);
    ctx->pc = 0x77941Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779418u;
    // 0x77941c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x779418u, 0x779420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779420u;
label_779420:
    // 0x779420: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x779420u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x779424: 0x26730014  addiu       $s3, $s3, 0x14
    ctx->pc = 0x779424u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x779428: 0x26d60014  addiu       $s6, $s6, 0x14
    ctx->pc = 0x779428u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 20));
    // 0x77942c: 0x26520048  addiu       $s2, $s2, 0x48
    ctx->pc = 0x77942cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 72));
    // 0x779430: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x779430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x779434: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x779434u;
    {
        const bool branch_taken_0x779434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x779438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779434u;
        // 0x779438: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779434) {
            ctx->pc = 0x779388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_779388;
        }
    }
    ctx->pc = 0x77943Cu;
label_77943c:
    // 0x77943c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x77943cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_779440:
    // 0x779440: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x779440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x779444: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x779444u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x779448: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x779448u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77944c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x77944cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x779450: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x779450u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x779454: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x779454u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x779458: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x779458u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77945c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x77945cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x779460: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x779460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x779464: 0x3e00008  jr          $ra
    ctx->pc = 0x779464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779464u;
        // 0x779468: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77946Cu;
    // 0x77946c: 0x0  nop
    ctx->pc = 0x77946cu;
    // NOP
}
