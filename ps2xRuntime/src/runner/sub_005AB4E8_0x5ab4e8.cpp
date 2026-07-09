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

// Function: sub_005AB4E8
// Address: 0x5ab4e8 - 0x5ab668
void sub_005AB4E8_0x5ab4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AB4E8_0x5ab4e8");
#endif

    switch (ctx->pc) {
        case 0x5ab530u: goto label_5ab530;
        case 0x5ab538u: goto label_5ab538;
        case 0x5ab550u: goto label_5ab550;
        case 0x5ab558u: goto label_5ab558;
        case 0x5ab578u: goto label_5ab578;
        case 0x5ab5a0u: goto label_5ab5a0;
        case 0x5ab5b4u: goto label_5ab5b4;
        case 0x5ab5c0u: goto label_5ab5c0;
        case 0x5ab5e8u: goto label_5ab5e8;
        case 0x5ab618u: goto label_5ab618;
        case 0x5ab620u: goto label_5ab620;
        case 0x5ab628u: goto label_5ab628;
        default: break;
    }

    ctx->pc = 0x5ab4e8u;

    // 0x5ab4e8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5ab4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5ab4ec: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x5ab4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x5ab4f0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x5ab4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x5ab4f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5ab4f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab4f8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x5ab4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x5ab4fc: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x5ab4fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ab500: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x5ab500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x5ab504: 0x27b60031  addiu       $s6, $sp, 0x31
    ctx->pc = 0x5ab504u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    // 0x5ab508: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x5ab508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x5ab50c: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x5ab50cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5ab510: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5ab510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5ab514: 0x27be0040  addiu       $fp, $sp, 0x40
    ctx->pc = 0x5ab514u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5ab518: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x5ab518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x5ab51c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x5ab51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x5ab520: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x5ab520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x5ab524: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5ab524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5ab528: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ab528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab52c: 0x0  nop
    ctx->pc = 0x5ab52cu;
    // NOP
label_5ab530:
    // 0x5ab530: 0xc156d92  jal         func_55B648
    ctx->pc = 0x5AB530u;
    SET_GPR_U32(ctx, 31, 0x5AB538u);
    ctx->pc = 0x5AB534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB530u;
    // 0x5ab534: 0x325000ff  andi        $s0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55B648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B648u, 0x5AB530u, 0x5AB538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB538u;
label_5ab538:
    // 0x5ab538: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x5ab538u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5ab53c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ab53cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab540: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ab540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab544: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ab544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ab548: 0xc169a00  jal         func_5A6800
    ctx->pc = 0x5AB548u;
    SET_GPR_U32(ctx, 31, 0x5AB550u);
    ctx->pc = 0x5AB54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB548u;
    // 0x5ab54c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A6800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6800u, 0x5AB548u, 0x5AB550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB550u;
label_5ab550:
    // 0x5ab550: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5AB550u;
    SET_GPR_U32(ctx, 31, 0x5AB558u);
    ctx->pc = 0x5AB554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB550u;
    // 0x5ab554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5AB550u, 0x5AB558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB558u;
label_5ab558:
    // 0x5ab558: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ab558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab55c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x5ab55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5ab560: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5ab560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5ab564: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5AB564u;
    {
        const bool branch_taken_0x5ab564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5AB568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB564u;
        // 0x5ab568: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab564) {
            ctx->pc = 0x5AB59Cu;
            goto label_5ab59c;
        }
    }
    ctx->pc = 0x5AB56Cu;
    // 0x5ab56c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ab56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab570: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ab570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab574: 0x0  nop
    ctx->pc = 0x5ab574u;
    // NOP
label_5ab578:
    // 0x5ab578: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5ab578u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ab57c: 0xa0a200a4  sb          $v0, 0xA4($a1)
    ctx->pc = 0x5ab57cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 164), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ab580: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x5ab580u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5ab584: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x5ab584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x5ab588: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5ab588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5ab58c: 0xa0a300a5  sb          $v1, 0xA5($a1)
    ctx->pc = 0x5ab58cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 165), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ab590: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5ab590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ab594: 0x1446fff8  bne         $v0, $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5AB594u;
    {
        const bool branch_taken_0x5ab594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x5AB598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB594u;
        // 0x5ab598: 0x24a5002c  addiu       $a1, $a1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab594) {
            ctx->pc = 0x5AB578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab578;
        }
    }
    ctx->pc = 0x5AB59Cu;
label_5ab59c:
    // 0x5ab59c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5ab59cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ab5a0:
    // 0x5ab5a0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x5ab5a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5ab5a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ab5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab5a8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x5ab5a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab5ac: 0xc168190  jal         func_5A0640
    ctx->pc = 0x5AB5ACu;
    SET_GPR_U32(ctx, 31, 0x5AB5B4u);
    ctx->pc = 0x5AB5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB5ACu;
    // 0x5ab5b0: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0640u, 0x5AB5ACu, 0x5AB5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB5B4u;
label_5ab5b4:
    // 0x5ab5b4: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5ab5b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5ab5b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5AB5B8u;
    SET_GPR_U32(ctx, 31, 0x5AB5C0u);
    ctx->pc = 0x5AB5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB5B8u;
    // 0x5ab5bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5AB5B8u, 0x5AB5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB5C0u;
label_5ab5c0:
    // 0x5ab5c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5ab5c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5ab5c4: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x5ab5c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ab5c8: 0x2e04000b  sltiu       $a0, $s0, 0xB
    ctx->pc = 0x5ab5c8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ab5cc: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x5AB5CCu;
    {
        const bool branch_taken_0x5ab5cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AB5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB5CCu;
        // 0x5ab5d0: 0xa0430b30  sb          $v1, 0xB30($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2864), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab5cc) {
            ctx->pc = 0x5AB5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab5a0;
        }
    }
    ctx->pc = 0x5AB5D4u;
    // 0x5ab5d4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5ab5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab5d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ab5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab5dc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5ab5dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab5e0: 0xc12461a  jal         func_491868
    ctx->pc = 0x5AB5E0u;
    SET_GPR_U32(ctx, 31, 0x5AB5E8u);
    ctx->pc = 0x5AB5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB5E0u;
    // 0x5ab5e4: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491868u, 0x5AB5E0u, 0x5AB5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB5E8u;
label_5ab5e8:
    // 0x5ab5e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ab5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab5ec: 0x6ba70047  ldl         $a3, 0x47($sp)
    ctx->pc = 0x5ab5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5ab5f0: 0x6fa70040  ldr         $a3, 0x40($sp)
    ctx->pc = 0x5ab5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5ab5f4: 0x6ba8004f  ldl         $t0, 0x4F($sp)
    ctx->pc = 0x5ab5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5ab5f8: 0x6fa80048  ldr         $t0, 0x48($sp)
    ctx->pc = 0x5ab5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5ab5fc: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x5ab5fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab600: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x5ab600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab604: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x5ab604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab608: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x5ab608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab60c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ab60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab610: 0xc124652  jal         func_491948
    ctx->pc = 0x5AB610u;
    SET_GPR_U32(ctx, 31, 0x5AB618u);
    ctx->pc = 0x5AB614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB610u;
    // 0x5ab614: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491948u, 0x5AB610u, 0x5AB618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB618u;
label_5ab618:
    // 0x5ab618: 0xc124640  jal         func_491900
    ctx->pc = 0x5AB618u;
    SET_GPR_U32(ctx, 31, 0x5AB620u);
    ctx->pc = 0x5AB61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB618u;
    // 0x5ab61c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491900u, 0x5AB618u, 0x5AB620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB620u;
label_5ab620:
    // 0x5ab620: 0xc150aae  jal         func_542AB8
    ctx->pc = 0x5AB620u;
    SET_GPR_U32(ctx, 31, 0x5AB628u);
    ctx->pc = 0x5AB624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB620u;
    // 0x5ab624: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542AB8u, 0x5AB620u, 0x5AB628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB628u;
label_5ab628:
    // 0x5ab628: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x5ab628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ab62c: 0x5440ffc0  bnel        $v0, $zero, . + 4 + (-0x40 << 2)
    ctx->pc = 0x5AB62Cu;
    {
        const bool branch_taken_0x5ab62c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ab62c) {
            ctx->pc = 0x5AB630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AB62Cu;
            // 0x5ab630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AB530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab530;
        }
    }
    ctx->pc = 0x5AB634u;
    // 0x5ab634: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5ab634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5ab638: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x5ab638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5ab63c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x5ab63cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5ab640: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x5ab640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5ab644: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x5ab644u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ab648: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x5ab648u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ab64c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x5ab64cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ab650: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x5ab650u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ab654: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x5ab654u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ab658: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5ab658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ab65c: 0x3e00008  jr          $ra
    ctx->pc = 0x5AB65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AB660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB65Cu;
        // 0x5ab660: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AB65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AB664u;
    // 0x5ab664: 0x0  nop
    ctx->pc = 0x5ab664u;
    // NOP
}
