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

// Function: sub_007AAA30
// Address: 0x7aaa30 - 0x7ab048
void sub_007AAA30_0x7aaa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AAA30_0x7aaa30");
#endif

    switch (ctx->pc) {
        case 0x7aaad0u: goto label_7aaad0;
        case 0x7aaae8u: goto label_7aaae8;
        case 0x7aab28u: goto label_7aab28;
        case 0x7aab54u: goto label_7aab54;
        case 0x7aab6cu: goto label_7aab6c;
        case 0x7aabc8u: goto label_7aabc8;
        case 0x7aac00u: goto label_7aac00;
        case 0x7aac3cu: goto label_7aac3c;
        case 0x7aac74u: goto label_7aac74;
        case 0x7aad24u: goto label_7aad24;
        case 0x7aad34u: goto label_7aad34;
        case 0x7aad48u: goto label_7aad48;
        case 0x7aad5cu: goto label_7aad5c;
        case 0x7aad80u: goto label_7aad80;
        case 0x7aad94u: goto label_7aad94;
        case 0x7aadb0u: goto label_7aadb0;
        case 0x7aadecu: goto label_7aadec;
        case 0x7aae10u: goto label_7aae10;
        case 0x7aae30u: goto label_7aae30;
        case 0x7aae3cu: goto label_7aae3c;
        case 0x7aae5cu: goto label_7aae5c;
        case 0x7aae78u: goto label_7aae78;
        case 0x7aaea0u: goto label_7aaea0;
        case 0x7aaf08u: goto label_7aaf08;
        case 0x7aaf74u: goto label_7aaf74;
        case 0x7aafacu: goto label_7aafac;
        default: break;
    }

    ctx->pc = 0x7aaa30u;

    // 0x7aaa30: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x7aaa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x7aaa34: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x7aaa34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7aaa38: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7aaa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x7aaa3c: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    ctx->pc = 0x7aaa3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x7aaa40: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7aaa40u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aaa44: 0xe7b700f8  swc1        $f23, 0xF8($sp)
    ctx->pc = 0x7aaa44u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x7aaa48: 0x26e30050  addiu       $v1, $s7, 0x50
    ctx->pc = 0x7aaa48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 80));
    // 0x7aaa4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7aaa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7aaa50: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x7aaa50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x7aaa54: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x7aaa54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x7aaa58: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x7aaa58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x7aaa5c: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x7aaa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x7aaa60: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7aaa60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7aaa64: 0x26e30118  addiu       $v1, $s7, 0x118
    ctx->pc = 0x7aaa64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 280));
    // 0x7aaa68: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x7aaa68u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x7aaa6c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7aaa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7aaa70: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7aaa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x7aaa74: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7aaa74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aaa78: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7aaa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x7aaa7c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7aaa7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aaa80: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7aaa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7aaa84: 0x2e0f02d  daddu       $fp, $s7, $zero
    ctx->pc = 0x7aaa84u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aaa88: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7aaa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7aaa8c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7aaa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7aaa90: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7aaa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x7aaa94: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7aaa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x7aaa98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7aaa98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7aaa9c: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x7aaa9cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x7aaaa0: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x7aaaa0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x7aaaa4: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x7aaaa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x7aaaa8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7aaaa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x7aaaac: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x7aaaacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x7aaab0: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x7aaab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x7aaab4: 0xafaa001c  sw          $t2, 0x1C($sp)
    ctx->pc = 0x7aaab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
    // 0x7aaab8: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x7aaab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x7aaabc: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x7aaabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x7aaac0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x7aaac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x7aaac4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x7aaac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x7aaac8: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x7aaac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x7aaacc: 0xafa4003c  sw          $a0, 0x3C($sp)
    ctx->pc = 0x7aaaccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
label_7aaad0:
    // 0x7aaad0: 0x97c20004  lhu         $v0, 0x4($fp)
    ctx->pc = 0x7aaad0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x7aaad4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7aaad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7aaad8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AAAD8u;
    {
        const bool branch_taken_0x7aaad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7aaad8) {
            ctx->pc = 0x7AAADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AAAD8u;
            // 0x7aaadc: 0x97c20006  lhu         $v0, 0x6($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AAAF0u;
            goto label_7aaaf0;
        }
    }
    ctx->pc = 0x7AAAE0u;
    // 0x7aaae0: 0xc1e9f50  jal         func_7A7D40
    ctx->pc = 0x7AAAE0u;
    SET_GPR_U32(ctx, 31, 0x7AAAE8u);
    ctx->pc = 0x7AAAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAAE0u;
    // 0x7aaae4: 0x96a40002  lhu         $a0, 0x2($s5) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7D40u, 0x7AAAE0u, 0x7AAAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAAE8u;
label_7aaae8:
    // 0x7aaae8: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x7AAAE8u;
    {
        const bool branch_taken_0x7aaae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAAE8u;
        // 0x7aaaec: 0xa7c2000a  sh          $v0, 0xA($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaae8) {
            ctx->pc = 0x7AAFACu;
            goto label_7aafac;
        }
    }
    ctx->pc = 0x7AAAF0u;
label_7aaaf0:
    // 0x7aaaf0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x7aaaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7aaaf4: 0x1444012e  bne         $v0, $a0, . + 4 + (0x12E << 2)
    ctx->pc = 0x7AAAF4u;
    {
        const bool branch_taken_0x7aaaf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x7AAAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAAF4u;
        // 0x7aaaf8: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaaf4) {
            ctx->pc = 0x7AAFB0u;
            goto label_7aafb0;
        }
    }
    ctx->pc = 0x7AAAFCu;
    // 0x7aaafc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7aaafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7aab00: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7aab00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7aab04: 0xa7c20006  sh          $v0, 0x6($fp)
    ctx->pc = 0x7aab04u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7aab08: 0x24642250  addiu       $a0, $v1, 0x2250
    ctx->pc = 0x7aab08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8784));
    // 0x7aab0c: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x7aab0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x952254u));
    // 0x7aab10: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x7aab10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7aab14: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AAB14u;
    {
        const bool branch_taken_0x7aab14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7AAB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAB14u;
        // 0x7aab18: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aab14) {
            ctx->pc = 0x7AAB2Cu;
            goto label_7aab2c;
        }
    }
    ctx->pc = 0x7AAB1Cu;
    // 0x7aab1c: 0x96a40002  lhu         $a0, 0x2($s5)
    ctx->pc = 0x7aab1cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x7aab20: 0xc1eaa20  jal         func_7AA880
    ctx->pc = 0x7AAB20u;
    SET_GPR_U32(ctx, 31, 0x7AAB28u);
    ctx->pc = 0x7AAB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAB20u;
    // 0x7aab24: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA880u, 0x7AAB20u, 0x7AAB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAB28u;
label_7aab28:
    // 0x7aab28: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7aab28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_7aab2c:
    // 0x7aab2c: 0x24632250  addiu       $v1, $v1, 0x2250
    ctx->pc = 0x7aab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8784));
    // 0x7aab30: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7aab30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7aab34: 0x10400113  beqz        $v0, . + 4 + (0x113 << 2)
    ctx->pc = 0x7AAB34u;
    {
        const bool branch_taken_0x7aab34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AAB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAB34u;
        // 0x7aab38: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aab34) {
            ctx->pc = 0x7AAF84u;
            goto label_7aaf84;
        }
    }
    ctx->pc = 0x7AAB3Cu;
    // 0x7aab3c: 0x97c40004  lhu         $a0, 0x4($fp)
    ctx->pc = 0x7aab3cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x7aab40: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7aab40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aab44: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x7aab44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x7aab48: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7aab48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aab4c: 0xc1eaa2c  jal         func_7AA8B0
    ctx->pc = 0x7AAB4Cu;
    SET_GPR_U32(ctx, 31, 0x7AAB54u);
    ctx->pc = 0x7AAB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAB4Cu;
    // 0x7aab50: 0x8fa70028  lw          $a3, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA8B0u, 0x7AAB4Cu, 0x7AAB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAB54u;
label_7aab54:
    // 0x7aab54: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x7aab54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aab58: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7aab58u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aab5c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7aab5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aab60: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7aab60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aab64: 0xc1eaa2c  jal         func_7AA8B0
    ctx->pc = 0x7AAB64u;
    SET_GPR_U32(ctx, 31, 0x7AAB6Cu);
    ctx->pc = 0x7AAB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAB64u;
    // 0x7aab68: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA8B0u, 0x7AAB64u, 0x7AAB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAB6Cu;
label_7aab6c:
    // 0x7aab6c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7aab6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aab70: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7aab70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7aab74: 0x12c20104  beq         $s6, $v0, . + 4 + (0x104 << 2)
    ctx->pc = 0x7AAB74u;
    {
        const bool branch_taken_0x7aab74 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AAB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAB74u;
        // 0x7aab78: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aab74) {
            ctx->pc = 0x7AAF88u;
            goto label_7aaf88;
        }
    }
    ctx->pc = 0x7AAB7Cu;
    // 0x7aab7c: 0x12820102  beq         $s4, $v0, . + 4 + (0x102 << 2)
    ctx->pc = 0x7AAB7Cu;
    {
        const bool branch_taken_0x7aab7c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AAB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAB7Cu;
        // 0x7aab80: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aab7c) {
            ctx->pc = 0x7AAF88u;
            goto label_7aaf88;
        }
    }
    ctx->pc = 0x7AAB84u;
    // 0x7aab84: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x7aab84u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aab88: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x7aab88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7aab8c: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7aab8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7aab90: 0x24842250  addiu       $a0, $a0, 0x2250
    ctx->pc = 0x7aab90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8784));
    // 0x7aab94: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7aab94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aab98: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7aab98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aab9c: 0x538821  addu        $s1, $v0, $s3
    ctx->pc = 0x7aab9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7aaba0: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x7aaba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7aaba4: 0x96270002  lhu         $a3, 0x2($s1)
    ctx->pc = 0x7aaba4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7aaba8: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x7aaba8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7aabac: 0x96280004  lhu         $t0, 0x4($s1)
    ctx->pc = 0x7aabacu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7aabb0: 0x96290064  lhu         $t1, 0x64($s1)
    ctx->pc = 0x7aabb0u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x7aabb4: 0x539021  addu        $s2, $v0, $s3
    ctx->pc = 0x7aabb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7aabb8: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x7aabb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7aabbc: 0x964b0002  lhu         $t3, 0x2($s2)
    ctx->pc = 0x7aabbcu;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7aabc0: 0xc1eac12  jal         func_7AB048
    ctx->pc = 0x7AABC0u;
    SET_GPR_U32(ctx, 31, 0x7AABC8u);
    ctx->pc = 0x7AABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AABC0u;
    // 0x7aabc4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB048u, 0x7AABC0u, 0x7AABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AABC8u;
label_7aabc8:
    // 0x7aabc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aabc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aabcc: 0x5600002d  bnel        $s0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x7AABCCu;
    {
        const bool branch_taken_0x7aabcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aabcc) {
            ctx->pc = 0x7AABD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AABCCu;
            // 0x7aabd0: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AAC84u;
            goto label_7aac84;
        }
    }
    ctx->pc = 0x7AABD4u;
    // 0x7aabd4: 0x96290064  lhu         $t1, 0x64($s1)
    ctx->pc = 0x7aabd4u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x7aabd8: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7aabd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7aabdc: 0x24842250  addiu       $a0, $a0, 0x2250
    ctx->pc = 0x7aabdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8784));
    // 0x7aabe0: 0x96270002  lhu         $a3, 0x2($s1)
    ctx->pc = 0x7aabe0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7aabe4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7aabe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aabe8: 0x96280004  lhu         $t0, 0x4($s1)
    ctx->pc = 0x7aabe8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7aabec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7aabecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aabf0: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x7aabf0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aabf4: 0x340bffff  ori         $t3, $zero, 0xFFFF
    ctx->pc = 0x7aabf4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7aabf8: 0xc1eac12  jal         func_7AB048
    ctx->pc = 0x7AABF8u;
    SET_GPR_U32(ctx, 31, 0x7AAC00u);
    ctx->pc = 0x7AABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AABF8u;
    // 0x7aabfc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB048u, 0x7AABF8u, 0x7AAC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAC00u;
label_7aac00:
    // 0x7aac00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aac00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aac04: 0x5600001f  bnel        $s0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x7AAC04u;
    {
        const bool branch_taken_0x7aac04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aac04) {
            ctx->pc = 0x7AAC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AAC04u;
            // 0x7aac08: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AAC84u;
            goto label_7aac84;
        }
    }
    ctx->pc = 0x7AAC0Cu;
    // 0x7aac0c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x7aac0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7aac10: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7aac10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7aac14: 0x24842250  addiu       $a0, $a0, 0x2250
    ctx->pc = 0x7aac14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8784));
    // 0x7aac18: 0x964b0002  lhu         $t3, 0x2($s2)
    ctx->pc = 0x7aac18u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7aac1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7aac1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aac20: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x7aac20u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aac24: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7aac24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aac28: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7aac28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7aac2c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x7aac2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7aac30: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7aac30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aac34: 0xc1eac12  jal         func_7AB048
    ctx->pc = 0x7AAC34u;
    SET_GPR_U32(ctx, 31, 0x7AAC3Cu);
    ctx->pc = 0x7AAC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAC34u;
    // 0x7aac38: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB048u, 0x7AAC34u, 0x7AAC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAC3Cu;
label_7aac3c:
    // 0x7aac3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aac3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aac40: 0x56000010  bnel        $s0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x7AAC40u;
    {
        const bool branch_taken_0x7aac40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aac40) {
            ctx->pc = 0x7AAC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AAC40u;
            // 0x7aac44: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AAC84u;
            goto label_7aac84;
        }
    }
    ctx->pc = 0x7AAC48u;
    // 0x7aac48: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x7aac48u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aac4c: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7aac4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7aac50: 0x24842250  addiu       $a0, $a0, 0x2250
    ctx->pc = 0x7aac50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8784));
    // 0x7aac54: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7aac54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7aac58: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7aac58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aac5c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7aac5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aac60: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x7aac60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7aac64: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7aac64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aac68: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7aac68u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aac6c: 0xc1eac12  jal         func_7AB048
    ctx->pc = 0x7AAC6Cu;
    SET_GPR_U32(ctx, 31, 0x7AAC74u);
    ctx->pc = 0x7AAC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAC6Cu;
    // 0x7aac70: 0x340bffff  ori         $t3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB048u, 0x7AAC6Cu, 0x7AAC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAC74u;
label_7aac74:
    // 0x7aac74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aac74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aac78: 0x120000c3  beqz        $s0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x7AAC78u;
    {
        const bool branch_taken_0x7aac78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AAC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAC78u;
        // 0x7aac7c: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aac78) {
            ctx->pc = 0x7AAF88u;
            goto label_7aaf88;
        }
    }
    ctx->pc = 0x7AAC80u;
    // 0x7aac80: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x7aac80u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7aac84:
    // 0x7aac84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7aac84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7aac88: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7AAC88u;
    {
        const bool branch_taken_0x7aac88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAC88u;
        // 0x7aac8c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aac88) {
            ctx->pc = 0x7AACC8u;
            goto label_7aacc8;
        }
    }
    ctx->pc = 0x7AAC90u;
    // 0x7aac90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AAC90u;
    {
        const bool branch_taken_0x7aac90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AAC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAC90u;
        // 0x7aac94: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aac90) {
            ctx->pc = 0x7AACA8u;
            goto label_7aaca8;
        }
    }
    ctx->pc = 0x7AAC98u;
    // 0x7aac98: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AAC98u;
    {
        const bool branch_taken_0x7aac98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AAC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAC98u;
        // 0x7aac9c: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aac98) {
            ctx->pc = 0x7AACC0u;
            goto label_7aacc0;
        }
    }
    ctx->pc = 0x7AACA0u;
    // 0x7aaca0: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x7AACA0u;
    {
        const bool branch_taken_0x7aaca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AACA0u;
        // 0x7aaca4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaca0) {
            ctx->pc = 0x7AAF8Cu;
            goto label_7aaf8c;
        }
    }
    ctx->pc = 0x7AACA8u;
label_7aaca8:
    // 0x7aaca8: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x7AACA8u;
    {
        const bool branch_taken_0x7aaca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AACA8u;
        // 0x7aacac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaca8) {
            ctx->pc = 0x7AAD64u;
            goto label_7aad64;
        }
    }
    ctx->pc = 0x7AACB0u;
    // 0x7aacb0: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x7AACB0u;
    {
        const bool branch_taken_0x7aacb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AACB0u;
        // 0x7aacb4: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aacb0) {
            ctx->pc = 0x7AAD88u;
            goto label_7aad88;
        }
    }
    ctx->pc = 0x7AACB8u;
    // 0x7aacb8: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x7AACB8u;
    {
        const bool branch_taken_0x7aacb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AACB8u;
        // 0x7aacbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aacb8) {
            ctx->pc = 0x7AAF8Cu;
            goto label_7aaf8c;
        }
    }
    ctx->pc = 0x7AACC0u;
label_7aacc0:
    // 0x7aacc0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x7AACC0u;
    {
        const bool branch_taken_0x7aacc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AACC0u;
        // 0x7aacc4: 0x8fa4003c  lw          $a0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aacc0) {
            ctx->pc = 0x7AAD68u;
            goto label_7aad68;
        }
    }
    ctx->pc = 0x7AACC8u;
label_7aacc8:
    // 0x7aacc8: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x7aacc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7aaccc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7aacccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7aacd0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7aacd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7aacd4: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x7aacd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7aacd8: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x7aacd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7aacdc: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x7aacdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7aace0: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x7aace0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7aace4: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x7aace4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7aace8: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7aace8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7aacec: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x7aacecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x7aacf0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7aacf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7aacf4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7aacf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7aacf8: 0xc4600050  lwc1        $f0, 0x50($v1)
    ctx->pc = 0x7aacf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7aacfc: 0xc6040008  lwc1        $f4, 0x8($s0)
    ctx->pc = 0x7aacfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7aad00: 0xc4830050  lwc1        $f3, 0x50($a0)
    ctx->pc = 0x7aad00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7aad04: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x7aad04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7aad08: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x7aad08u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x7aad0c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x7aad0cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x7aad10: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7aad10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7aad14: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x7aad14u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x7aad18: 0x46010500  add.s       $f20, $f0, $f1
    ctx->pc = 0x7aad18u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7aad1c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7AAD1Cu;
    SET_GPR_U32(ctx, 31, 0x7AAD24u);
    ctx->pc = 0x7AAD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAD1Cu;
    // 0x7aad20: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7AAD1Cu, 0x7AAD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAD24u;
label_7aad24:
    // 0x7aad24: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x7aad24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7aad28: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7aad28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aad2c: 0xc1eaa62  jal         func_7AA988
    ctx->pc = 0x7AAD2Cu;
    SET_GPR_U32(ctx, 31, 0x7AAD34u);
    ctx->pc = 0x7AAD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAD2Cu;
    // 0x7aad30: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA988u, 0x7AAD2Cu, 0x7AAD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAD34u;
label_7aad34:
    // 0x7aad34: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x7aad34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x7aad38: 0x26f00054  addiu       $s0, $s7, 0x54
    ctx->pc = 0x7aad38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 84));
    // 0x7aad3c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7aad3cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7aad40: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7AAD40u;
    SET_GPR_U32(ctx, 31, 0x7AAD48u);
    ctx->pc = 0x7AAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAD40u;
    // 0x7aad44: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7AAD40u, 0x7AAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAD48u;
label_7aad48:
    // 0x7aad48: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x7aad48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7aad4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7aad4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aad50: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x7aad50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7aad54: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x7AAD54u;
    SET_GPR_U32(ctx, 31, 0x7AAD5Cu);
    ctx->pc = 0x7AAD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAD54u;
    // 0x7aad58: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x7AAD54u, 0x7AAD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAD5Cu;
label_7aad5c:
    // 0x7aad5c: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x7AAD5Cu;
    {
        const bool branch_taken_0x7aad5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AAD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAD5Cu;
        // 0x7aad60: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aad5c) {
            ctx->pc = 0x7AAF88u;
            goto label_7aaf88;
        }
    }
    ctx->pc = 0x7AAD64u;
label_7aad64:
    // 0x7aad64: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7aad64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7aad68:
    // 0x7aad68: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x7aad68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x7aad6c: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x7aad6cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x7aad70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7aad70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aad74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7aad74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aad78: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x7AAD78u;
    SET_GPR_U32(ctx, 31, 0x7AAD80u);
    ctx->pc = 0x7AAD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAD78u;
    // 0x7aad7c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x7AAD78u, 0x7AAD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAD80u;
label_7aad80:
    // 0x7aad80: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x7AAD80u;
    {
        const bool branch_taken_0x7aad80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AAD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAD80u;
        // 0x7aad84: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aad80) {
            ctx->pc = 0x7AAF88u;
            goto label_7aaf88;
        }
    }
    ctx->pc = 0x7AAD88u;
label_7aad88:
    // 0x7aad88: 0x96a40002  lhu         $a0, 0x2($s5)
    ctx->pc = 0x7aad88u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x7aad8c: 0xc1e9f50  jal         func_7A7D40
    ctx->pc = 0x7AAD8Cu;
    SET_GPR_U32(ctx, 31, 0x7AAD94u);
    ctx->pc = 0x7AAD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAD8Cu;
    // 0x7aad90: 0x24140064  addiu       $s4, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7D40u, 0x7AAD8Cu, 0x7AAD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAD94u;
label_7aad94:
    // 0x7aad94: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7aad94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7aad98: 0x949018  mult        $s2, $a0, $s4
    ctx->pc = 0x7aad98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x7aad9c: 0x2f28821  addu        $s1, $s7, $s2
    ctx->pc = 0x7aad9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x7aada0: 0xa622000a  sh          $v0, 0xA($s1)
    ctx->pc = 0x7aada0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x7aada4: 0x96a40002  lhu         $a0, 0x2($s5)
    ctx->pc = 0x7aada4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x7aada8: 0xc1e9f10  jal         func_7A7C40
    ctx->pc = 0x7AADA8u;
    SET_GPR_U32(ctx, 31, 0x7AADB0u);
    ctx->pc = 0x7AADACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AADA8u;
    // 0x7aadac: 0x9605000c  lhu         $a1, 0xC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7C40u, 0x7AADA8u, 0x7AADB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AADB0u;
label_7aadb0:
    // 0x7aadb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7aadb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aadb4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7aadb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7aadb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7aadb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7aadbc: 0x10c2006f  beq         $a2, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x7AADBCu;
    {
        const bool branch_taken_0x7aadbc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AADBCu;
        // 0x7aadc0: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aadbc) {
            ctx->pc = 0x7AAF7Cu;
            goto label_7aaf7c;
        }
    }
    ctx->pc = 0x7AADC4u;
    // 0x7aadc4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7aadc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7aadc8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x7aadc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x7aadcc: 0x962a000a  lhu         $t2, 0xA($s1)
    ctx->pc = 0x7aadccu;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x7aadd0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7aadd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aadd4: 0x9607000e  lhu         $a3, 0xE($s0)
    ctx->pc = 0x7aadd4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7aadd8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7aadd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aaddc: 0x8fa9001c  lw          $t1, 0x1C($sp)
    ctx->pc = 0x7aaddcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x7aade0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x7aade0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x7aade4: 0xc1e961e  jal         func_7A5878
    ctx->pc = 0x7AADE4u;
    SET_GPR_U32(ctx, 31, 0x7AADECu);
    ctx->pc = 0x7AADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AADE4u;
    // 0x7aade8: 0x3408ffff  ori         $t0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5878u, 0x7AADE4u, 0x7AADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AADECu;
label_7aadec:
    // 0x7aadec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7aadecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aadf0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7aadf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7aadf4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7aadf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7aadf8: 0x10620060  beq         $v1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x7AADF8u;
    {
        const bool branch_taken_0x7aadf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AADF8u;
        // 0x7aadfc: 0x2404007c  addiu       $a0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aadf8) {
            ctx->pc = 0x7AAF7Cu;
            goto label_7aaf7c;
        }
    }
    ctx->pc = 0x7AAE00u;
    // 0x7aae00: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x7aae00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7aae04: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x7aae04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x7aae08: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x7AAE08u;
    SET_GPR_U32(ctx, 31, 0x7AAE10u);
    ctx->pc = 0x7AAE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAE08u;
    // 0x7aae0c: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x7AAE08u, 0x7AAE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAE10u;
label_7aae10:
    // 0x7aae10: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x7aae10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7aae14: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7aae14u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x7aae18: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7aae18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7aae1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7aae1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7aae20: 0x460cab01  sub.s       $f12, $f21, $f12
    ctx->pc = 0x7aae20u;
    ctx->f[12] = FPU_SUB_S(ctx->f[21], ctx->f[12]);
    // 0x7aae24: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x7aae24u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x7aae28: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7AAE28u;
    SET_GPR_U32(ctx, 31, 0x7AAE30u);
    ctx->pc = 0x7AAE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAE28u;
    // 0x7aae2c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7AAE28u, 0x7AAE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAE30u;
label_7aae30:
    // 0x7aae30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7aae30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aae34: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7AAE34u;
    SET_GPR_U32(ctx, 31, 0x7AAE3Cu);
    ctx->pc = 0x7AAE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAE34u;
    // 0x7aae38: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7AAE34u, 0x7AAE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAE3Cu;
label_7aae3c:
    // 0x7aae3c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x7aae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x7aae40: 0x2572021  addu        $a0, $s2, $s7
    ctx->pc = 0x7aae40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x7aae44: 0x438823  subu        $s1, $v0, $v1
    ctx->pc = 0x7aae44u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7aae48: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x7aae48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x7aae4c: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x7aae4cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x7aae50: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x7aae50u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x7aae54: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x7AAE54u;
    SET_GPR_U32(ctx, 31, 0x7AAE5Cu);
    ctx->pc = 0x7AAE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAE54u;
    // 0x7aae58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x7AAE54u, 0x7AAE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAE5Cu;
label_7aae5c:
    // 0x7aae5c: 0x2572021  addu        $a0, $s2, $s7
    ctx->pc = 0x7aae5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x7aae60: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x7aae60u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x7aae64: 0x248400b4  addiu       $a0, $a0, 0xB4
    ctx->pc = 0x7aae64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 180));
    // 0x7aae68: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x7aae68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x7aae6c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x7aae6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x7aae70: 0xc1ead74  jal         func_7AB5D0
    ctx->pc = 0x7AAE70u;
    SET_GPR_U32(ctx, 31, 0x7AAE78u);
    ctx->pc = 0x7AAE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAE70u;
    // 0x7aae74: 0x322600ff  andi        $a2, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB5D0u, 0x7AAE70u, 0x7AAE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAE78u;
label_7aae78:
    // 0x7aae78: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7aae78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7aae7c: 0x2572021  addu        $a0, $s2, $s7
    ctx->pc = 0x7aae7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x7aae80: 0x24840118  addiu       $a0, $a0, 0x118
    ctx->pc = 0x7aae80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 280));
    // 0x7aae84: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x7aae84u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x7aae88: 0x24620002  addiu       $v0, $v1, 0x2
    ctx->pc = 0x7aae88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x7aae8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7aae8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aae90: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x7aae90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7aae94: 0x771021  addu        $v0, $v1, $s7
    ctx->pc = 0x7aae94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x7aae98: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x7AAE98u;
    SET_GPR_U32(ctx, 31, 0x7AAEA0u);
    ctx->pc = 0x7AAE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAE98u;
    // 0x7aae9c: 0xc44d0054  lwc1        $f13, 0x54($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x7AAE98u, 0x7AAEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAEA0u;
label_7aaea0:
    // 0x7aaea0: 0x6200005  bltz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AAEA0u;
    {
        const bool branch_taken_0x7aaea0 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x7AAEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAEA0u;
        // 0x7aaea4: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaea0) {
            ctx->pc = 0x7AAEB8u;
            goto label_7aaeb8;
        }
    }
    ctx->pc = 0x7AAEA8u;
    // 0x7aaea8: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x7aaea8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7aaeac: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7aaeacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7aaeb0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7AAEB0u;
    {
        const bool branch_taken_0x7aaeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aaeb0) {
            ctx->pc = 0x7AAECCu;
            goto label_7aaecc;
        }
    }
    ctx->pc = 0x7AAEB8u;
label_7aaeb8:
    // 0x7aaeb8: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x7aaeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x7aaebc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7aaebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7aaec0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x7aaec0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7aaec4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7aaec4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7aaec8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x7aaec8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_7aaecc:
    // 0x7aaecc: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AAECCu;
    {
        const bool branch_taken_0x7aaecc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7AAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAECCu;
        // 0x7aaed0: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaecc) {
            ctx->pc = 0x7AAEE4u;
            goto label_7aaee4;
        }
    }
    ctx->pc = 0x7AAED4u;
    // 0x7aaed4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x7aaed4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7aaed8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7aaed8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7aaedc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7AAEDCu;
    {
        const bool branch_taken_0x7aaedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AAEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAEDCu;
        // 0x7aaee0: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaedc) {
            ctx->pc = 0x7AAEFCu;
            goto label_7aaefc;
        }
    }
    ctx->pc = 0x7AAEE4u;
label_7aaee4:
    // 0x7aaee4: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x7aaee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x7aaee8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7aaee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7aaeec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7aaeecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7aaef0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7aaef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7aaef4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7aaef4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7aaef8: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x7aaef8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
label_7aaefc:
    // 0x7aaefc: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x7aaefcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aaf00: 0xc1ea9f4  jal         func_7AA7D0
    ctx->pc = 0x7AAF00u;
    SET_GPR_U32(ctx, 31, 0x7AAF08u);
    ctx->pc = 0x7AAF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAF00u;
    // 0x7aaf04: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA7D0u, 0x7AAF00u, 0x7AAF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAF08u;
label_7aaf08:
    // 0x7aaf08: 0x6200005  bltz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AAF08u;
    {
        const bool branch_taken_0x7aaf08 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x7AAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAF08u;
        // 0x7aaf0c: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaf08) {
            ctx->pc = 0x7AAF20u;
            goto label_7aaf20;
        }
    }
    ctx->pc = 0x7AAF10u;
    // 0x7aaf10: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x7aaf10u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7aaf14: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7aaf14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7aaf18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7AAF18u;
    {
        const bool branch_taken_0x7aaf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aaf18) {
            ctx->pc = 0x7AAF34u;
            goto label_7aaf34;
        }
    }
    ctx->pc = 0x7AAF20u;
label_7aaf20:
    // 0x7aaf20: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x7aaf20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x7aaf24: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7aaf24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7aaf28: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x7aaf28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7aaf2c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7aaf2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7aaf30: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x7aaf30u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_7aaf34:
    // 0x7aaf34: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AAF34u;
    {
        const bool branch_taken_0x7aaf34 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7AAF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAF34u;
        // 0x7aaf38: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaf34) {
            ctx->pc = 0x7AAF4Cu;
            goto label_7aaf4c;
        }
    }
    ctx->pc = 0x7AAF3Cu;
    // 0x7aaf3c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x7aaf3cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7aaf40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7aaf40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7aaf44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7AAF44u;
    {
        const bool branch_taken_0x7aaf44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AAF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAF44u;
        // 0x7aaf48: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaf44) {
            ctx->pc = 0x7AAF64u;
            goto label_7aaf64;
        }
    }
    ctx->pc = 0x7AAF4Cu;
label_7aaf4c:
    // 0x7aaf4c: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x7aaf4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x7aaf50: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7aaf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7aaf54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7aaf54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7aaf58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7aaf58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7aaf5c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7aaf5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7aaf60: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x7aaf60u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
label_7aaf64:
    // 0x7aaf64: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x7aaf64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aaf68: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7aaf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aaf6c: 0xc1e9788  jal         func_7A5E20
    ctx->pc = 0x7AAF6Cu;
    SET_GPR_U32(ctx, 31, 0x7AAF74u);
    ctx->pc = 0x7AAF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAF6Cu;
    // 0x7aaf70: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E20u, 0x7AAF6Cu, 0x7AAF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAF74u;
label_7aaf74:
    // 0x7aaf74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7AAF74u;
    {
        const bool branch_taken_0x7aaf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AAF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAF74u;
        // 0x7aaf78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaf74) {
            ctx->pc = 0x7AAF80u;
            goto label_7aaf80;
        }
    }
    ctx->pc = 0x7AAF7Cu;
label_7aaf7c:
    // 0x7aaf7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7aaf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7aaf80:
    // 0x7aaf80: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x7aaf80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_7aaf84:
    // 0x7aaf84: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x7aaf84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_7aaf88:
    // 0x7aaf88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7aaf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7aaf8c:
    // 0x7aaf8c: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AAF8Cu;
    {
        const bool branch_taken_0x7aaf8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7AAF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAF8Cu;
        // 0x7aaf90: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaf8c) {
            ctx->pc = 0x7AAFB0u;
            goto label_7aafb0;
        }
    }
    ctx->pc = 0x7AAF94u;
    // 0x7aaf94: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7aaf94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x7aaf98: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7aaf98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7aaf9c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x7aaf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7aafa0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x7aafa0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7aafa4: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x7AAFA4u;
    SET_GPR_U32(ctx, 31, 0x7AAFACu);
    ctx->pc = 0x7AAFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AAFA4u;
    // 0x7aafa8: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x7AAFA4u, 0x7AAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AAFACu;
label_7aafac:
    // 0x7aafac: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x7aafacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_7aafb0:
    // 0x7aafb0: 0x27de0064  addiu       $fp, $fp, 0x64
    ctx->pc = 0x7aafb0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 100));
    // 0x7aafb4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7aafb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7aafb8: 0x24630064  addiu       $v1, $v1, 0x64
    ctx->pc = 0x7aafb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x7aafbc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x7aafbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7aafc0: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x7aafc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x7aafc4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7aafc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7aafc8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x7aafc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x7aafcc: 0x24840064  addiu       $a0, $a0, 0x64
    ctx->pc = 0x7aafccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
    // 0x7aafd0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x7aafd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x7aafd4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x7aafd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x7aafd8: 0x24630064  addiu       $v1, $v1, 0x64
    ctx->pc = 0x7aafd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x7aafdc: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x7aafdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x7aafe0: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x7aafe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x7aafe4: 0x24420064  addiu       $v0, $v0, 0x64
    ctx->pc = 0x7aafe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
    // 0x7aafe8: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x7aafe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x7aafec: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x7aafecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7aaff0: 0x24840064  addiu       $a0, $a0, 0x64
    ctx->pc = 0x7aaff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
    // 0x7aaff4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x7aaff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x7aaff8: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x7aaff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7aaffc: 0x1440feb4  bnez        $v0, . + 4 + (-0x14C << 2)
    ctx->pc = 0x7AAFFCu;
    {
        const bool branch_taken_0x7aaffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AB000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAFFCu;
        // 0x7ab000: 0xafa4003c  sw          $a0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaffc) {
            ctx->pc = 0x7AAAD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aaad0;
        }
    }
    ctx->pc = 0x7AB004u;
    // 0x7ab004: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7ab004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7ab008: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7ab008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7ab00c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7ab00cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7ab010: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7ab010u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7ab014: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7ab014u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7ab018: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7ab018u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ab01c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7ab01cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ab020: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7ab020u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ab024: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7ab024u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ab028: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7ab028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ab02c: 0xc7b700f8  lwc1        $f23, 0xF8($sp)
    ctx->pc = 0x7ab02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7ab030: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x7ab030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7ab034: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x7ab034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7ab038: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x7ab038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7ab03c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB03Cu;
        // 0x7ab040: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB044u;
    // 0x7ab044: 0x0  nop
    ctx->pc = 0x7ab044u;
    // NOP
}
