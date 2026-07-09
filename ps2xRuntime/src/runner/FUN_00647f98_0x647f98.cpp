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

// Function: FUN_00647f98
// Address: 0x647f98 - 0x648390
void FUN_00647f98_0x647f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00647f98_0x647f98");
#endif

    switch (ctx->pc) {
        case 0x647fdcu: goto label_647fdc;
        case 0x648008u: goto label_648008;
        case 0x6480acu: goto label_6480ac;
        case 0x648264u: goto label_648264;
        case 0x64836cu: goto label_64836c;
        default: break;
    }

    ctx->pc = 0x647f98u;

label_647f98:
    // 0x647f98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x647f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x647f9c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x647f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x647fa0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x647fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x647fa4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x647fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x647fa8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x647fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x647fac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x647facu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x647fb0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x647fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x647fb4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x647fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x647fb8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x647fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x647fbc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x647fbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x647fc0: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x647fc0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x647fc4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x647fc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x647fc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x647fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x647fcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x647fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x647fd0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x647fd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x647fd4: 0xc19254e  jal         func_649538
    ctx->pc = 0x647FD4u;
    SET_GPR_U32(ctx, 31, 0x647FDCu);
    ctx->pc = 0x647FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x647FD4u;
    // 0x647fd8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649538u, 0x647FD4u, 0x647FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x647FDCu;
label_647fdc:
    // 0x647fdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x647fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x647fe0: 0x144300e0  bne         $v0, $v1, . + 4 + (0xE0 << 2)
    ctx->pc = 0x647FE0u;
    {
        const bool branch_taken_0x647fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x647FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x647FE0u;
        // 0x647fe4: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x647fe0) {
            ctx->pc = 0x648364u;
            goto label_648364;
        }
    }
    ctx->pc = 0x647FE8u;
    // 0x647fe8: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x647fe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x647fec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x647fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x647ff0: 0x37a70001  ori         $a3, $sp, 0x1
    ctx->pc = 0x647ff0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x647ff4: 0x37a80002  ori         $t0, $sp, 0x2
    ctx->pc = 0x647ff4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x647ff8: 0x37a90003  ori         $t1, $sp, 0x3
    ctx->pc = 0x647ff8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
    // 0x647ffc: 0x37aa0004  ori         $t2, $sp, 0x4
    ctx->pc = 0x647ffcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x648000: 0xc192dcc  jal         func_64B730
    ctx->pc = 0x648000u;
    SET_GPR_U32(ctx, 31, 0x648008u);
    ctx->pc = 0x648004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648000u;
    // 0x648004: 0x37ab0005  ori         $t3, $sp, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)5);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64B730u, 0x648000u, 0x648008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x648008u;
label_648008:
    // 0x648008: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x648008u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64800c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x64800cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x648010: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x648010u;
    {
        const bool branch_taken_0x648010 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x648014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648010u;
        // 0x648014: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648010) {
            ctx->pc = 0x648034u;
            goto label_648034;
        }
    }
    ctx->pc = 0x648018u;
    // 0x648018: 0x93a50003  lbu         $a1, 0x3($sp)
    ctx->pc = 0x648018u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x64801c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x64801cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x648020: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x648020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x648024: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x648024u;
    {
        const bool branch_taken_0x648024 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x648024) {
            ctx->pc = 0x648028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x648024u;
            // 0x648028: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x64802Cu;
            goto label_64802c;
        }
    }
    ctx->pc = 0x64802Cu;
label_64802c:
    // 0x64802c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x64802Cu;
    {
        const bool branch_taken_0x64802c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x648030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64802Cu;
        // 0x648030: 0x701821  addu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64802c) {
            ctx->pc = 0x648080u;
            goto label_648080;
        }
    }
    ctx->pc = 0x648034u;
label_648034:
    // 0x648034: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x648034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x648038: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x648038u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64803c: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64803Cu;
    {
        const bool branch_taken_0x64803c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x648040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64803Cu;
        // 0x648040: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64803c) {
            ctx->pc = 0x64805Cu;
            goto label_64805c;
        }
    }
    ctx->pc = 0x648044u;
    // 0x648044: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x648044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x648048: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x648048u;
    {
        const bool branch_taken_0x648048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x648048) {
            ctx->pc = 0x64804Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x648048u;
            // 0x64804c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x648050u;
            goto label_648050;
        }
    }
    ctx->pc = 0x648050u;
label_648050:
    // 0x648050: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x648050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x648054: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x648054u;
    {
        const bool branch_taken_0x648054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x648058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648054u;
        // 0x648058: 0x93a50004  lbu         $a1, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648054) {
            ctx->pc = 0x648080u;
            goto label_648080;
        }
    }
    ctx->pc = 0x64805Cu;
label_64805c:
    // 0x64805c: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x64805cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x648060: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x648060u;
    {
        const bool branch_taken_0x648060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x648064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648060u;
        // 0x648064: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x648060) {
            ctx->pc = 0x648094u;
            goto label_648094;
        }
    }
    ctx->pc = 0x648068u;
    // 0x648068: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x648068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x64806c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x64806cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x648070: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x648070u;
    {
        const bool branch_taken_0x648070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x648070) {
            ctx->pc = 0x648074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x648070u;
            // 0x648074: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x648078u;
            goto label_648078;
        }
    }
    ctx->pc = 0x648078u;
label_648078:
    // 0x648078: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x648078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x64807c: 0x93a50005  lbu         $a1, 0x5($sp)
    ctx->pc = 0x64807cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
label_648080:
    // 0x648080: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x648080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x648084: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x648084u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x648088: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x648088u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x64808c: 0x1012  mflo        $v0
    ctx->pc = 0x64808cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x648090: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x648090u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_648094:
    // 0x648094: 0x2e220015  sltiu       $v0, $s1, 0x15
    ctx->pc = 0x648094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x648098: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x648098u;
    {
        const bool branch_taken_0x648098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648098u;
        // 0x64809c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648098) {
            ctx->pc = 0x6480E4u;
            goto label_6480e4;
        }
    }
    ctx->pc = 0x6480A0u;
    // 0x6480a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6480a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6480a4: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x6480A4u;
    SET_GPR_U32(ctx, 31, 0x6480ACu);
    ctx->pc = 0x6480A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6480A4u;
    // 0x6480a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x6480A4u, 0x6480ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6480ACu;
label_6480ac:
    // 0x6480ac: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6480ACu;
    {
        const bool branch_taken_0x6480ac = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6480B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6480ACu;
        // 0x6480b0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6480ac) {
            ctx->pc = 0x6480C8u;
            goto label_6480c8;
        }
    }
    ctx->pc = 0x6480B4u;
    // 0x6480b4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x6480b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6480b8: 0x0  nop
    ctx->pc = 0x6480b8u;
    // NOP
    // 0x6480bc: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x6480bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x6480c0: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x6480C0u;
    {
        const bool branch_taken_0x6480c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6480c0) {
            ctx->pc = 0x64832Cu;
            goto label_64832c;
        }
    }
    ctx->pc = 0x6480C8u;
label_6480c8:
    // 0x6480c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6480c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6480cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6480ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6480d0: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x6480d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6480d4: 0x0  nop
    ctx->pc = 0x6480d4u;
    // NOP
    // 0x6480d8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x6480d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x6480dc: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x6480DCu;
    {
        const bool branch_taken_0x6480dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6480E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6480DCu;
        // 0x6480e0: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6480dc) {
            ctx->pc = 0x64832Cu;
            goto label_64832c;
        }
    }
    ctx->pc = 0x6480E4u;
label_6480e4:
    // 0x6480e4: 0x2622ffeb  addiu       $v0, $s1, -0x15
    ctx->pc = 0x6480e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967275));
    // 0x6480e8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6480e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6480ec: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6480ECu;
    {
        const bool branch_taken_0x6480ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6480F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6480ECu;
        // 0x6480f0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6480ec) {
            ctx->pc = 0x64816Cu;
            goto label_64816c;
        }
    }
    ctx->pc = 0x6480F4u;
    // 0x6480f4: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x6480f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6480f8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6480f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6480fc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6480fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x648100: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x648100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x648104: 0xc614000c  lwc1        $f20, 0xC($s0)
    ctx->pc = 0x648104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x648108: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x648108u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x64810c: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x64810cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x648110: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x648110u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x648114: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x648114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x648118: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x648118u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x64811c: 0x3c0143a6  lui         $at, 0x43A6
    ctx->pc = 0x64811cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17318 << 16));
    // 0x648120: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x648120u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x648124: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x648124u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x648128: 0xc6010040  lwc1        $f1, 0x40($s0)
    ctx->pc = 0x648128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x64812c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x64812cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x648130: 0x3c013e42  lui         $at, 0x3E42
    ctx->pc = 0x648130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15938 << 16));
    // 0x648134: 0x34210564  ori         $at, $at, 0x564
    ctx->pc = 0x648134u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1380);
    // 0x648138: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x648138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x64813c: 0x4602a500  add.s       $f20, $f20, $f2
    ctx->pc = 0x64813cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x648140: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x648140u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x648144: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x648144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x648148: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x648148u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x64814c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x64814cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x648150: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x648150u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x648154: 0x4602a500  add.s       $f20, $f20, $f2
    ctx->pc = 0x648154u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x648158: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x648158u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x64815c: 0x4605a501  sub.s       $f20, $f20, $f5
    ctx->pc = 0x64815cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[5]);
    // 0x648160: 0x4604a502  mul.s       $f20, $f20, $f4
    ctx->pc = 0x648160u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x648164: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x648164u;
    {
        const bool branch_taken_0x648164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x648168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648164u;
        // 0x648168: 0x4606a500  add.s       $f20, $f20, $f6 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x648164) {
            ctx->pc = 0x64832Cu;
            goto label_64832c;
        }
    }
    ctx->pc = 0x64816Cu;
label_64816c:
    // 0x64816c: 0x16220016  bne         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x64816Cu;
    {
        const bool branch_taken_0x64816c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x648170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64816Cu;
        // 0x648170: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64816c) {
            ctx->pc = 0x6481C8u;
            goto label_6481c8;
        }
    }
    ctx->pc = 0x648174u;
    // 0x648174: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x648174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x648178: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x648178u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x64817c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x64817cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x648180: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x648180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x648184: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x648184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x648188: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x648188u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x64818c: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x64818cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x648190: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x648190u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x648194: 0x3c0143c3  lui         $at, 0x43C3
    ctx->pc = 0x648194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17347 << 16));
    // 0x648198: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x648198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x64819c: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x64819cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x6481a0: 0x3c013ed8  lui         $at, 0x3ED8
    ctx->pc = 0x6481a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16088 << 16));
    // 0x6481a4: 0x34219d8a  ori         $at, $at, 0x9D8A
    ctx->pc = 0x6481a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)40330);
    // 0x6481a8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6481a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6481ac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6481acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6481b0: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x6481b0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x6481b4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x6481b4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x6481b8: 0x4604a501  sub.s       $f20, $f20, $f4
    ctx->pc = 0x6481b8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[4]);
    // 0x6481bc: 0x4603a502  mul.s       $f20, $f20, $f3
    ctx->pc = 0x6481bcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x6481c0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x6481C0u;
    {
        const bool branch_taken_0x6481c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6481C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6481C0u;
        // 0x6481c4: 0x4605a500  add.s       $f20, $f20, $f5 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6481c0) {
            ctx->pc = 0x64832Cu;
            goto label_64832c;
        }
    }
    ctx->pc = 0x6481C8u;
label_6481c8:
    // 0x6481c8: 0x1622001f  bne         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6481C8u;
    {
        const bool branch_taken_0x6481c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6481CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6481C8u;
        // 0x6481cc: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6481c8) {
            ctx->pc = 0x648248u;
            goto label_648248;
        }
    }
    ctx->pc = 0x6481D0u;
    // 0x6481d0: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x6481d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6481d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6481d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6481d8: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x6481d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x6481dc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6481dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6481e0: 0xc614000c  lwc1        $f20, 0xC($s0)
    ctx->pc = 0x6481e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6481e4: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x6481e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x6481e8: 0x3c014394  lui         $at, 0x4394
    ctx->pc = 0x6481e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17300 << 16));
    // 0x6481ec: 0x3421c000  ori         $at, $at, 0xC000
    ctx->pc = 0x6481ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49152);
    // 0x6481f0: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x6481f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x6481f4: 0xc6020010  lwc1        $f2, 0x10($s0)
    ctx->pc = 0x6481f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6481f8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6481f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6481fc: 0x3c013e61  lui         $at, 0x3E61
    ctx->pc = 0x6481fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15969 << 16));
    // 0x648200: 0x342107ac  ori         $at, $at, 0x7AC
    ctx->pc = 0x648200u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1964);
    // 0x648204: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x648204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x648208: 0xc6010034  lwc1        $f1, 0x34($s0)
    ctx->pc = 0x648208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x64820c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x64820cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x648210: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x648210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x648214: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x648214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x648218: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x648218u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x64821c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x64821cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x648220: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x648220u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x648224: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x648224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x648228: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x648228u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x64822c: 0x4602a500  add.s       $f20, $f20, $f2
    ctx->pc = 0x64822cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x648230: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x648230u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x648234: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x648234u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x648238: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x648238u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x64823c: 0x4606a501  sub.s       $f20, $f20, $f6
    ctx->pc = 0x64823cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[6]);
    // 0x648240: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x648240u;
    {
        const bool branch_taken_0x648240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x648244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648240u;
        // 0x648244: 0x4605a502  mul.s       $f20, $f20, $f5 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x648240) {
            ctx->pc = 0x648328u;
            goto label_648328;
        }
    }
    ctx->pc = 0x648248u;
label_648248:
    // 0x648248: 0x16220038  bne         $s1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x648248u;
    {
        const bool branch_taken_0x648248 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x64824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648248u;
        // 0x64824c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x648248) {
            ctx->pc = 0x64832Cu;
            goto label_64832c;
        }
    }
    ctx->pc = 0x648250u;
    // 0x648250: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x648250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648254: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x648254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x648258: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x648258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64825c: 0xc191fe6  jal         func_647F98
    ctx->pc = 0x64825Cu;
    SET_GPR_U32(ctx, 31, 0x648264u);
    ctx->pc = 0x648260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64825Cu;
    // 0x648260: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x647F98u;
    goto label_647f98;
    ctx->pc = 0x648264u;
label_648264:
    // 0x648264: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x648264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x648268: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x648268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x64826c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x64826cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x648270: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x648270u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x648274: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x648274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x648278: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x648278u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x64827c: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x64827cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x648280: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x648280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x648284: 0xc6050010  lwc1        $f5, 0x10($s0)
    ctx->pc = 0x648284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x648288: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x648288u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x64828c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x64828cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x648290: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x648290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x648294: 0x46030502  mul.s       $f20, $f0, $f3
    ctx->pc = 0x648294u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x648298: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x648298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x64829c: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x64829cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x6482a0: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x6482a0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x6482a4: 0x3c0143f5  lui         $at, 0x43F5
    ctx->pc = 0x6482a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17397 << 16));
    // 0x6482a8: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x6482a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x6482ac: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x6482acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6482b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6482b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6482b4: 0x3c013e03  lui         $at, 0x3E03
    ctx->pc = 0x6482b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15875 << 16));
    // 0x6482b8: 0x3421a83b  ori         $at, $at, 0xA83B
    ctx->pc = 0x6482b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43067);
    // 0x6482bc: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x6482bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x6482c0: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x6482c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6482c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6482c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6482c8: 0x4602a500  add.s       $f20, $f20, $f2
    ctx->pc = 0x6482c8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x6482cc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6482ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6482d0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x6482d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x6482d4: 0x4605a500  add.s       $f20, $f20, $f5
    ctx->pc = 0x6482d4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[5]);
    // 0x6482d8: 0xc6020014  lwc1        $f2, 0x14($s0)
    ctx->pc = 0x6482d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6482dc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6482dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6482e0: 0xc6030034  lwc1        $f3, 0x34($s0)
    ctx->pc = 0x6482e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6482e4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x6482e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x6482e8: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x6482e8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x6482ec: 0x46061082  mul.s       $f2, $f2, $f6
    ctx->pc = 0x6482ecu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[6]);
    // 0x6482f0: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x6482f0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x6482f4: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x6482f4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x6482f8: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x6482f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6482fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6482fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x648300: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x648300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x648304: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x648304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x648308: 0x4602a500  add.s       $f20, $f20, $f2
    ctx->pc = 0x648308u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x64830c: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x64830cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x648310: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x648310u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x648314: 0x4603a500  add.s       $f20, $f20, $f3
    ctx->pc = 0x648314u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[3]);
    // 0x648318: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x648318u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x64831c: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x64831cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x648320: 0x4609a501  sub.s       $f20, $f20, $f9
    ctx->pc = 0x648320u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[9]);
    // 0x648324: 0x4608a502  mul.s       $f20, $f20, $f8
    ctx->pc = 0x648324u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[8]);
label_648328:
    // 0x648328: 0x4604a500  add.s       $f20, $f20, $f4
    ctx->pc = 0x648328u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[4]);
label_64832c:
    // 0x64832c: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x64832cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x648330: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x648330u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x648334: 0x0  nop
    ctx->pc = 0x648334u;
    // NOP
    // 0x648338: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x648338u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x64833c: 0x0  nop
    ctx->pc = 0x64833cu;
    // NOP
    // 0x648340: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x648340u;
    {
        const bool branch_taken_0x648340 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x648340) {
            ctx->pc = 0x648344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x648340u;
            // 0x648344: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x648364u;
            goto label_648364;
        }
    }
    ctx->pc = 0x648348u;
    // 0x648348: 0x3c0142c6  lui         $at, 0x42C6
    ctx->pc = 0x648348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17094 << 16));
    // 0x64834c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x64834cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x648350: 0x0  nop
    ctx->pc = 0x648350u;
    // NOP
    // 0x648354: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x648354u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x648358: 0x0  nop
    ctx->pc = 0x648358u;
    // NOP
    // 0x64835c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x64835Cu;
    {
        const bool branch_taken_0x64835c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x64835c) {
            ctx->pc = 0x648360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64835Cu;
            // 0x648360: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x648364u;
            goto label_648364;
        }
    }
    ctx->pc = 0x648364u;
label_648364:
    // 0x648364: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x648364u;
    SET_GPR_U32(ctx, 31, 0x64836Cu);
    ctx->pc = 0x648368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x648364u;
    // 0x648368: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x648364u, 0x64836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64836Cu;
label_64836c:
    // 0x64836c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x64836cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x648370: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x648370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x648374: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x648374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x648378: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x648378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64837c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x64837cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x648380: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x648380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x648384: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x648384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x648388: 0x3e00008  jr          $ra
    ctx->pc = 0x648388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x648388u;
        // 0x64838c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x648388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x648390u;
}
