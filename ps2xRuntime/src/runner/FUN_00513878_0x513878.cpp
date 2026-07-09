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

// Function: FUN_00513878
// Address: 0x513878 - 0x513a30
void FUN_00513878_0x513878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513878_0x513878");
#endif

    switch (ctx->pc) {
        case 0x5138dcu: goto label_5138dc;
        case 0x513900u: goto label_513900;
        case 0x513914u: goto label_513914;
        case 0x513924u: goto label_513924;
        case 0x513930u: goto label_513930;
        case 0x513940u: goto label_513940;
        case 0x513958u: goto label_513958;
        case 0x5139acu: goto label_5139ac;
        case 0x5139c4u: goto label_5139c4;
        case 0x5139dcu: goto label_5139dc;
        default: break;
    }

    ctx->pc = 0x513878u;

    // 0x513878: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x513878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51387c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513880: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x513880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x513884: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x513884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513888: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x513888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x51388c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x51388cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x513890: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x513890u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513894: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x513894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x513898: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x513898u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x51389c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x51389cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5138a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5138a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5138a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5138a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5138a8: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x5138a8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5138ac: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x5138acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x5138b0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5138b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5138b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5138b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5138b8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5138b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5138bc: 0x90470001  lbu         $a3, 0x1($v0)
    ctx->pc = 0x5138bcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5138c0: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x5138c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5138c4: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x5138c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x5138c8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5138c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5138cc: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5138ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5138d0: 0x673825  or          $a3, $v1, $a3
    ctx->pc = 0x5138d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x5138d4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5138D4u;
    SET_GPR_U32(ctx, 31, 0x5138DCu);
    ctx->pc = 0x5138D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5138D4u;
    // 0x5138d8: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5138D4u, 0x5138DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5138DCu;
label_5138dc:
    // 0x5138dc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5138dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5138e0: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x5138e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x5138e4: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x5138e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x5138e8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x5138e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5138ec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5138ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5138f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5138f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5138f4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5138f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x5138f8: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x5138F8u;
    SET_GPR_U32(ctx, 31, 0x513900u);
    ctx->pc = 0x5138FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5138F8u;
    // 0x5138fc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x5138F8u, 0x513900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513900u;
label_513900:
    // 0x513900: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x513900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x513904: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x513904u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x513908: 0x90450003  lbu         $a1, 0x3($v0)
    ctx->pc = 0x513908u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x51390c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x51390Cu;
    SET_GPR_U32(ctx, 31, 0x513914u);
    ctx->pc = 0x513910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51390Cu;
    // 0x513910: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x51390Cu, 0x513914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513914u;
label_513914:
    // 0x513914: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x513914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513918: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x513918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51391c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51391Cu;
    SET_GPR_U32(ctx, 31, 0x513924u);
    ctx->pc = 0x513920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51391Cu;
    // 0x513920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51391Cu, 0x513924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513924u;
label_513924:
    // 0x513924: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x513924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513928: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x513928u;
    SET_GPR_U32(ctx, 31, 0x513930u);
    ctx->pc = 0x51392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513928u;
    // 0x51392c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x513928u, 0x513930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513930u;
label_513930:
    // 0x513930: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x513930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x513934: 0x2450b740  addiu       $s0, $v0, -0x48C0
    ctx->pc = 0x513934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948672));
    // 0x513938: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x513938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x51393c: 0x0  nop
    ctx->pc = 0x51393cu;
    // NOP
label_513940:
    // 0x513940: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x513940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x513944: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x513944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x513948: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x513948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x51394c: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x51394cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x513950: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x513950u;
    SET_GPR_U32(ctx, 31, 0x513958u);
    ctx->pc = 0x513954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513950u;
    // 0x513954: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x513950u, 0x513958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513958u;
label_513958:
    // 0x513958: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x513958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51395c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x51395cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x513960: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x513960u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x513964: 0x2e630061  sltiu       $v1, $s3, 0x61
    ctx->pc = 0x513964u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x513968: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x513968u;
    {
        const bool branch_taken_0x513968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513968u;
        // 0x51396c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x513968) {
            ctx->pc = 0x51397Cu;
            goto label_51397c;
        }
    }
    ctx->pc = 0x513970u;
    // 0x513970: 0x1094fff3  beq         $a0, $s4, . + 4 + (-0xD << 2)
    ctx->pc = 0x513970u;
    {
        const bool branch_taken_0x513970 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        ctx->pc = 0x513974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513970u;
        // 0x513974: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513970) {
            ctx->pc = 0x513940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_513940;
        }
    }
    ctx->pc = 0x513978u;
    // 0x513978: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x513978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_51397c:
    // 0x51397c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51397Cu;
    {
        const bool branch_taken_0x51397c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x513980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51397Cu;
        // 0x513980: 0xa6440006  sh          $a0, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51397c) {
            ctx->pc = 0x51398Cu;
            goto label_51398c;
        }
    }
    ctx->pc = 0x513984u;
    // 0x513984: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x513984u;
    {
        const bool branch_taken_0x513984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513984u;
        // 0x513988: 0xa6400004  sh          $zero, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513984) {
            ctx->pc = 0x5139E8u;
            goto label_5139e8;
        }
    }
    ctx->pc = 0x51398Cu;
label_51398c:
    // 0x51398c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x51398cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x513990: 0x8e22032c  lw          $v0, 0x32C($s1)
    ctx->pc = 0x513990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x513994: 0x838018  mult        $s0, $a0, $v1
    ctx->pc = 0x513994u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x513998: 0x3406c004  ori         $a2, $zero, 0xC004
    ctx->pc = 0x513998u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    // 0x51399c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51399cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5139a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5139a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5139a4: 0xc1ea5d4  jal         func_7A9750
    ctx->pc = 0x5139A4u;
    SET_GPR_U32(ctx, 31, 0x5139ACu);
    ctx->pc = 0x5139A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5139A4u;
    // 0x5139a8: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9750u, 0x5139A4u, 0x5139ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5139ACu;
label_5139ac:
    // 0x5139ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5139ACu;
    {
        const bool branch_taken_0x5139ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5139B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5139ACu;
        // 0x5139b0: 0x3405c004  ori         $a1, $zero, 0xC004 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5139ac) {
            ctx->pc = 0x5139CCu;
            goto label_5139cc;
        }
    }
    ctx->pc = 0x5139B4u;
    // 0x5139b4: 0x8e22032c  lw          $v0, 0x32C($s1)
    ctx->pc = 0x5139b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5139b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5139b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5139bc: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x5139BCu;
    SET_GPR_U32(ctx, 31, 0x5139C4u);
    ctx->pc = 0x5139C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5139BCu;
    // 0x5139c0: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x5139BCu, 0x5139C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5139C4u;
label_5139c4:
    // 0x5139c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5139C4u;
    {
        const bool branch_taken_0x5139c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5139c4) {
            ctx->pc = 0x5139DCu;
            goto label_5139dc;
        }
    }
    ctx->pc = 0x5139CCu;
label_5139cc:
    // 0x5139cc: 0x8e22032c  lw          $v0, 0x32C($s1)
    ctx->pc = 0x5139ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5139d0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5139d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5139d4: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x5139D4u;
    SET_GPR_U32(ctx, 31, 0x5139DCu);
    ctx->pc = 0x5139D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5139D4u;
    // 0x5139d8: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x5139D4u, 0x5139DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5139DCu;
label_5139dc:
    // 0x5139dc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5139dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5139e0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5139e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5139e4: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x5139e4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
label_5139e8:
    // 0x5139e8: 0xa240000c  sb          $zero, 0xC($s2)
    ctx->pc = 0x5139e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x5139ec: 0x3c04fffd  lui         $a0, 0xFFFD
    ctx->pc = 0x5139ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65533 << 16));
    // 0x5139f0: 0xa2400008  sb          $zero, 0x8($s2)
    ctx->pc = 0x5139f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5139f4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5139f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5139f8: 0xa2400009  sb          $zero, 0x9($s2)
    ctx->pc = 0x5139f8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5139fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5139fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513a00: 0xa240000a  sb          $zero, 0xA($s2)
    ctx->pc = 0x513a00u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x513a04: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x513a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x513a08: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x513a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x513a0c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x513a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x513a10: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x513a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x513a14: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x513a14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x513a18: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x513a18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x513a1c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x513a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x513a20: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x513a20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x513a24: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x513a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x513a28: 0x3e00008  jr          $ra
    ctx->pc = 0x513A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513A28u;
        // 0x513a2c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513A30u;
}
