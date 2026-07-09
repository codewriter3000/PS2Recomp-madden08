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

// Function: sub_007A8930
// Address: 0x7a8930 - 0x7a8b90
void sub_007A8930_0x7a8930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A8930_0x7a8930");
#endif

    switch (ctx->pc) {
        case 0x7a89a8u: goto label_7a89a8;
        case 0x7a8a28u: goto label_7a8a28;
        case 0x7a8b2cu: goto label_7a8b2c;
        default: break;
    }

    ctx->pc = 0x7a8930u;

    // 0x7a8930: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7a8930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x7a8934: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    ctx->pc = 0x7a8934u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x7a8938: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x7a8938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x7a893c: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x7a893cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x7a8940: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x7a8940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x7a8944: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7a8944u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8948: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x7a8948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x7a894c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7a894cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8950: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x7a8950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x7a8954: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x7a8954u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8958: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x7a8958u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x7a895c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x7a895cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8960: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7a8960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7a8964: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7a8964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7a8968: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7a8968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7a896c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7a896cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7a8970: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x7a8970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x7a8974: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7a8974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7a8978: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x7a8978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x7a897c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7a897cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7a8980: 0x96e30000  lhu         $v1, 0x0($s7)
    ctx->pc = 0x7a8980u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x7a8984: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x7a8984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x7a8988: 0xafa8001c  sw          $t0, 0x1C($sp)
    ctx->pc = 0x7a8988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 8));
    // 0x7a898c: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x7a898cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x7a8990: 0x1060006c  beqz        $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x7A8990u;
    {
        const bool branch_taken_0x7a8990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8990u;
        // 0x7a8994: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8990) {
            ctx->pc = 0x7A8B44u;
            goto label_7a8b44;
        }
    }
    ctx->pc = 0x7A8998u;
    // 0x7a8998: 0x2416007c  addiu       $s6, $zero, 0x7C
    ctx->pc = 0x7a8998u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7a899c: 0x26f1003c  addiu       $s1, $s7, 0x3C
    ctx->pc = 0x7a899cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 60));
    // 0x7a89a0: 0x26f30004  addiu       $s3, $s7, 0x4
    ctx->pc = 0x7a89a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x7a89a4: 0x0  nop
    ctx->pc = 0x7a89a4u;
    // NOP
label_7a89a8:
    // 0x7a89a8: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x7a89a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7a89ac: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x7a89acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a89b0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7a89b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7a89b4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7A89B4u;
    {
        const bool branch_taken_0x7a89b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A89B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A89B4u;
        // 0x7a89b8: 0x9230ffd1  lbu         $s0, -0x2F($s1) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967249)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a89b4) {
            ctx->pc = 0x7A8A30u;
            goto label_7a8a30;
        }
    }
    ctx->pc = 0x7A89BCu;
    // 0x7a89bc: 0x9222fffd  lbu         $v0, -0x3($s1)
    ctx->pc = 0x7a89bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967293)));
    // 0x7a89c0: 0x1450001c  bne         $v0, $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7A89C0u;
    {
        const bool branch_taken_0x7a89c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7A89C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A89C0u;
        // 0x7a89c4: 0x2161018  mult        $v0, $s0, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a89c0) {
            ctx->pc = 0x7A8A34u;
            goto label_7a8a34;
        }
    }
    ctx->pc = 0x7A89C8u;
    // 0x7a89c8: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x7a89c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7a89cc: 0x9062006a  lbu         $v0, 0x6A($v1)
    ctx->pc = 0x7a89ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 106)));
    // 0x7a89d0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7a89d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7a89d4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A89D4u;
    {
        const bool branch_taken_0x7a89d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a89d4) {
            ctx->pc = 0x7A89D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A89D4u;
            // 0x7a89d8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A89F8u;
            goto label_7a89f8;
        }
    }
    ctx->pc = 0x7A89DCu;
    // 0x7a89dc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7a89dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7a89e0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7a89e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7a89e4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x7a89e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7a89e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7a89e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7a89ec: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7a89ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x7a89f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7A89F0u;
    {
        const bool branch_taken_0x7a89f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A89F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A89F0u;
        // 0x7a89f4: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a89f0) {
            ctx->pc = 0x7A8A00u;
            goto label_7a8a00;
        }
    }
    ctx->pc = 0x7A89F8u;
label_7a89f8:
    // 0x7a89f8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7a89f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x7a89fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7a89fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7a8a00:
    // 0x7a8a00: 0x2161018  mult        $v0, $s0, $s6
    ctx->pc = 0x7a8a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a8a04: 0x2645000c  addiu       $a1, $s2, 0xC
    ctx->pc = 0x7a8a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x7a8a08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7a8a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8a0c: 0x2631002c  addiu       $s1, $s1, 0x2C
    ctx->pc = 0x7a8a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x7a8a10: 0x2673002c  addiu       $s3, $s3, 0x2C
    ctx->pc = 0x7a8a10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x7a8a14: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7a8a14u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7a8a18: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x7a8a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7a8a1c: 0xc48c0060  lwc1        $f12, 0x60($a0)
    ctx->pc = 0x7a8a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7a8a20: 0xc1ea11e  jal         func_7A8478
    ctx->pc = 0x7A8A20u;
    SET_GPR_U32(ctx, 31, 0x7A8A28u);
    ctx->pc = 0x7A8A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8A20u;
    // 0x7a8a24: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8478u, 0x7A8A20u, 0x7A8A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8A28u;
label_7a8a28:
    // 0x7a8a28: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7A8A28u;
    {
        const bool branch_taken_0x7a8a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8A28u;
        // 0x7a8a2c: 0x92420008  lbu         $v0, 0x8($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8a28) {
            ctx->pc = 0x7A8A58u;
            goto label_7a8a58;
        }
    }
    ctx->pc = 0x7A8A30u;
label_7a8a30:
    // 0x7a8a30: 0x2161018  mult        $v0, $s0, $s6
    ctx->pc = 0x7a8a30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7a8a34:
    // 0x7a8a34: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x7a8a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7a8a38: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x7a8a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7a8a3c: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x7a8a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x7a8a40: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7a8a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7a8a44: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x7a8a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7a8a48: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7a8a48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x7a8a4c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x7a8a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7a8a50: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7a8a50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x7a8a54: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x7a8a54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
label_7a8a58:
    // 0x7a8a58: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7a8a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7a8a5c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x7A8A5Cu;
    {
        const bool branch_taken_0x7a8a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8A5Cu;
        // 0x7a8a60: 0x2161018  mult        $v0, $s0, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8a5c) {
            ctx->pc = 0x7A8B2Cu;
            goto label_7a8b2c;
        }
    }
    ctx->pc = 0x7A8A64u;
    // 0x7a8a64: 0x543021  addu        $a2, $v0, $s4
    ctx->pc = 0x7a8a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7a8a68: 0x90c3006a  lbu         $v1, 0x6A($a2)
    ctx->pc = 0x7a8a68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 106)));
    // 0x7a8a6c: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x7a8a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x7a8a70: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A8A70u;
    {
        const bool branch_taken_0x7a8a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8A70u;
        // 0x7a8a74: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8a70) {
            ctx->pc = 0x7A8A94u;
            goto label_7a8a94;
        }
    }
    ctx->pc = 0x7A8A78u;
    // 0x7a8a78: 0x306200f7  andi        $v0, $v1, 0xF7
    ctx->pc = 0x7a8a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x7a8a7c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x7a8a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x7a8a80: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7a8a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7a8a84: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x7a8a84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
    // 0x7a8a88: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x7a8a88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x7a8a8c: 0xa0c2006a  sb          $v0, 0x6A($a2)
    ctx->pc = 0x7a8a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 106), (uint8_t)GPR_U32(ctx, 2));
    // 0x7a8a90: 0x90c3006a  lbu         $v1, 0x6A($a2)
    ctx->pc = 0x7a8a90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 106)));
label_7a8a94:
    // 0x7a8a94: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x7a8a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x7a8a98: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A8A98u;
    {
        const bool branch_taken_0x7a8a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8A98u;
        // 0x7a8a9c: 0x306200c7  andi        $v0, $v1, 0xC7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)199);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8a98) {
            ctx->pc = 0x7A8AA4u;
            goto label_7a8aa4;
        }
    }
    ctx->pc = 0x7A8AA0u;
    // 0x7a8aa0: 0xa0c2006a  sb          $v0, 0x6A($a2)
    ctx->pc = 0x7a8aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 106), (uint8_t)GPR_U32(ctx, 2));
label_7a8aa4:
    // 0x7a8aa4: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x7a8aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x7a8aa8: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x7a8aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x7a8aac: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7a8aacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x7a8ab0: 0xacc00014  sw          $zero, 0x14($a2)
    ctx->pc = 0x7a8ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0));
    // 0x7a8ab4: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x7a8ab4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x7a8ab8: 0x8cc30020  lw          $v1, 0x20($a2)
    ctx->pc = 0x7a8ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x7a8abc: 0x442823  subu        $a1, $v0, $a0
    ctx->pc = 0x7a8abcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a8ac0: 0xacc2001c  sw          $v0, 0x1C($a2)
    ctx->pc = 0x7a8ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 2));
    // 0x7a8ac4: 0x70651b09  pmultw      $v1, $v1, $a1
    ctx->pc = 0x7a8ac4u;
    { __m128i p01 = _mm_mul_epu32(GPR_VEC(ctx, 3), GPR_VEC(ctx, 5)); 
   __m128i p23 = _mm_mul_epu32(_mm_srli_si128(GPR_VEC(ctx, 3), 8), _mm_srli_si128(GPR_VEC(ctx, 5), 8)); 
   uint64_t acc = 0; 
   acc += _mm_cvtsi128_si64(p01); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p01, 8)); 
   acc += _mm_cvtsi128_si64(p23); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p23, 8)); 
   ctx->lo = (uint32_t)acc; ctx->hi = (uint32_t)(acc >> 32); 
   SET_GPR_U64(ctx, 3, acc); }
    // 0x7a8ac8: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x7a8ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a8acc: 0x32a38  dsll        $a1, $v1, 8
    ctx->pc = 0x7a8accu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << 8);
    // 0x7a8ad0: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x7a8ad0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x7a8ad4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7a8ad4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a8ad8: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x7a8ad8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x7a8adc: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x7a8adcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a8ae0: 0x0  nop
    ctx->pc = 0x7a8ae0u;
    // NOP
    // 0x7a8ae4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x7A8AE4u;
    {
        const bool branch_taken_0x7a8ae4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A8AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8AE4u;
        // 0x7a8ae8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8ae4) {
            ctx->pc = 0x7A8AF0u;
            goto label_7a8af0;
        }
    }
    ctx->pc = 0x7A8AECu;
    // 0x7a8aec: 0x46140b03  div.s       $f12, $f1, $f20
    ctx->pc = 0x7a8aecu;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[12] = ctx->f[1] / ctx->f[20];
label_7a8af0:
    // 0x7a8af0: 0x94c20008  lhu         $v0, 0x8($a2)
    ctx->pc = 0x7a8af0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7a8af4: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x7a8af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x7a8af8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A8AF8u;
    {
        const bool branch_taken_0x7a8af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7A8AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8AF8u;
        // 0x7a8afc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8af8) {
            ctx->pc = 0x7A8B14u;
            goto label_7a8b14;
        }
    }
    ctx->pc = 0x7A8B00u;
    // 0x7a8b00: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7a8b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a8b04: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A8B04u;
    {
        const bool branch_taken_0x7a8b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7A8B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8B04u;
        // 0x7a8b08: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8b04) {
            ctx->pc = 0x7A8B14u;
            goto label_7a8b14;
        }
    }
    ctx->pc = 0x7A8B0Cu;
    // 0x7a8b0c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A8B0Cu;
    {
        const bool branch_taken_0x7a8b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7a8b0c) {
            ctx->pc = 0x7A8B1Cu;
            goto label_7a8b1c;
        }
    }
    ctx->pc = 0x7A8B14u;
label_7a8b14:
    // 0x7a8b14: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x7a8b14u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a8b18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7a8b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a8b1c:
    // 0x7a8b1c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A8B1Cu;
    {
        const bool branch_taken_0x7a8b1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8B1Cu;
        // 0x7a8b20: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8b1c) {
            ctx->pc = 0x7A8B2Cu;
            goto label_7a8b2c;
        }
    }
    ctx->pc = 0x7A8B24u;
    // 0x7a8b24: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x7A8B24u;
    SET_GPR_U32(ctx, 31, 0x7A8B2Cu);
    ctx->pc = 0x7A8B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8B24u;
    // 0x7a8b28: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x7A8B24u, 0x7A8B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8B2Cu;
label_7a8b2c:
    // 0x7a8b2c: 0x96e30000  lhu         $v1, 0x0($s7)
    ctx->pc = 0x7a8b2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x7a8b30: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7a8b30u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x7a8b34: 0x2631002c  addiu       $s1, $s1, 0x2C
    ctx->pc = 0x7a8b34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x7a8b38: 0x2a3102a  slt         $v0, $s5, $v1
    ctx->pc = 0x7a8b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7a8b3c: 0x1440ff9a  bnez        $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x7A8B3Cu;
    {
        const bool branch_taken_0x7a8b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A8B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8B3Cu;
        // 0x7a8b40: 0x2673002c  addiu       $s3, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8b3c) {
            ctx->pc = 0x7A89A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a89a8;
        }
    }
    ctx->pc = 0x7A8B44u;
label_7a8b44:
    // 0x7a8b44: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A8B44u;
    {
        const bool branch_taken_0x7a8b44 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8B44u;
        // 0x7a8b48: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8b44) {
            ctx->pc = 0x7A8B54u;
            goto label_7a8b54;
        }
    }
    ctx->pc = 0x7A8B4Cu;
    // 0x7a8b4c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x7a8b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7a8b50: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7a8b50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7a8b54:
    // 0x7a8b54: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x7a8b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8b58: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7a8b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7a8b5c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7a8b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7a8b60: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7a8b60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a8b64: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7a8b64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a8b68: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x7a8b68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a8b6c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x7a8b6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a8b70: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x7a8b70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a8b74: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x7a8b74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a8b78: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x7a8b78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a8b7c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7a8b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a8b80: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x7a8b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a8b84: 0x3e00008  jr          $ra
    ctx->pc = 0x7A8B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A8B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8B84u;
        // 0x7a8b88: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A8B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A8B8Cu;
    // 0x7a8b8c: 0x0  nop
    ctx->pc = 0x7a8b8cu;
    // NOP
}
