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

// Function: sub_003CBD88
// Address: 0x3cbd88 - 0x3cbeb0
void sub_003CBD88_0x3cbd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CBD88_0x3cbd88");
#endif

    switch (ctx->pc) {
        case 0x3cbd88u: goto label_3cbd88;
        case 0x3cbd8cu: goto label_3cbd8c;
        case 0x3cbd90u: goto label_3cbd90;
        case 0x3cbd94u: goto label_3cbd94;
        case 0x3cbd98u: goto label_3cbd98;
        case 0x3cbd9cu: goto label_3cbd9c;
        case 0x3cbda0u: goto label_3cbda0;
        case 0x3cbda4u: goto label_3cbda4;
        case 0x3cbda8u: goto label_3cbda8;
        case 0x3cbdacu: goto label_3cbdac;
        case 0x3cbdb0u: goto label_3cbdb0;
        case 0x3cbdb4u: goto label_3cbdb4;
        case 0x3cbdb8u: goto label_3cbdb8;
        case 0x3cbdbcu: goto label_3cbdbc;
        case 0x3cbdc0u: goto label_3cbdc0;
        case 0x3cbdc4u: goto label_3cbdc4;
        case 0x3cbdc8u: goto label_3cbdc8;
        case 0x3cbdccu: goto label_3cbdcc;
        case 0x3cbdd0u: goto label_3cbdd0;
        case 0x3cbdd4u: goto label_3cbdd4;
        case 0x3cbdd8u: goto label_3cbdd8;
        case 0x3cbddcu: goto label_3cbddc;
        case 0x3cbde0u: goto label_3cbde0;
        case 0x3cbde4u: goto label_3cbde4;
        case 0x3cbde8u: goto label_3cbde8;
        case 0x3cbdecu: goto label_3cbdec;
        case 0x3cbdf0u: goto label_3cbdf0;
        case 0x3cbdf4u: goto label_3cbdf4;
        case 0x3cbdf8u: goto label_3cbdf8;
        case 0x3cbdfcu: goto label_3cbdfc;
        case 0x3cbe00u: goto label_3cbe00;
        case 0x3cbe04u: goto label_3cbe04;
        case 0x3cbe08u: goto label_3cbe08;
        case 0x3cbe0cu: goto label_3cbe0c;
        case 0x3cbe10u: goto label_3cbe10;
        case 0x3cbe14u: goto label_3cbe14;
        case 0x3cbe18u: goto label_3cbe18;
        case 0x3cbe1cu: goto label_3cbe1c;
        case 0x3cbe20u: goto label_3cbe20;
        case 0x3cbe24u: goto label_3cbe24;
        case 0x3cbe28u: goto label_3cbe28;
        case 0x3cbe2cu: goto label_3cbe2c;
        case 0x3cbe30u: goto label_3cbe30;
        case 0x3cbe34u: goto label_3cbe34;
        case 0x3cbe38u: goto label_3cbe38;
        case 0x3cbe3cu: goto label_3cbe3c;
        case 0x3cbe40u: goto label_3cbe40;
        case 0x3cbe44u: goto label_3cbe44;
        case 0x3cbe48u: goto label_3cbe48;
        case 0x3cbe4cu: goto label_3cbe4c;
        case 0x3cbe50u: goto label_3cbe50;
        case 0x3cbe54u: goto label_3cbe54;
        case 0x3cbe58u: goto label_3cbe58;
        case 0x3cbe5cu: goto label_3cbe5c;
        case 0x3cbe60u: goto label_3cbe60;
        case 0x3cbe64u: goto label_3cbe64;
        case 0x3cbe68u: goto label_3cbe68;
        case 0x3cbe6cu: goto label_3cbe6c;
        case 0x3cbe70u: goto label_3cbe70;
        case 0x3cbe74u: goto label_3cbe74;
        case 0x3cbe78u: goto label_3cbe78;
        case 0x3cbe7cu: goto label_3cbe7c;
        case 0x3cbe80u: goto label_3cbe80;
        case 0x3cbe84u: goto label_3cbe84;
        case 0x3cbe88u: goto label_3cbe88;
        case 0x3cbe8cu: goto label_3cbe8c;
        case 0x3cbe90u: goto label_3cbe90;
        case 0x3cbe94u: goto label_3cbe94;
        case 0x3cbe98u: goto label_3cbe98;
        case 0x3cbe9cu: goto label_3cbe9c;
        case 0x3cbea0u: goto label_3cbea0;
        case 0x3cbea4u: goto label_3cbea4;
        case 0x3cbea8u: goto label_3cbea8;
        case 0x3cbeacu: goto label_3cbeac;
        default: break;
    }

    ctx->pc = 0x3cbd88u;

label_3cbd88:
    // 0x3cbd88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3cbd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3cbd8c:
    // 0x3cbd8c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3cbd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3cbd90:
    // 0x3cbd90: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3cbd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3cbd94:
    // 0x3cbd94: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3cbd94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3cbd98:
    // 0x3cbd98: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3cbd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_3cbd9c:
    // 0x3cbd9c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x3cbd9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3cbda0:
    // 0x3cbda0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3cbda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_3cbda4:
    // 0x3cbda4: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x3cbda4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_3cbda8:
    // 0x3cbda8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3cbda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_3cbdac:
    // 0x3cbdac: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x3cbdacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_3cbdb0:
    // 0x3cbdb0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3cbdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_3cbdb4:
    // 0x3cbdb4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3cbdb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cbdb8:
    // 0x3cbdb8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3cbdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_3cbdbc:
    // 0x3cbdbc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x3cbdbcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cbdc0:
    // 0x3cbdc0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3cbdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3cbdc4:
    // 0x3cbdc4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x3cbdc4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cbdc8:
    // 0x3cbdc8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3cbdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3cbdcc:
    // 0x3cbdcc: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
label_3cbdd0:
    if (ctx->pc == 0x3CBDD0u) {
        ctx->pc = 0x3CBDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBDCCu;
        // 0x3cbdd0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBDD4u;
        goto label_3cbdd4;
    }
    ctx->pc = 0x3CBDCCu;
    {
        const bool branch_taken_0x3cbdcc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CBDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBDCCu;
        // 0x3cbdd0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cbdcc) {
            ctx->pc = 0x3CBDF8u;
            goto label_3cbdf8;
        }
    }
    ctx->pc = 0x3CBDD4u;
label_3cbdd4:
    // 0x3cbdd4: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x3cbdd4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_3cbdd8:
    // 0x3cbdd8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_3cbddc:
    if (ctx->pc == 0x3CBDDCu) {
        ctx->pc = 0x3CBDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBDD8u;
        // 0x3cbddc: 0x31a00  sll         $v1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBDE0u;
        goto label_3cbde0;
    }
    ctx->pc = 0x3CBDD8u;
    {
        const bool branch_taken_0x3cbdd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CBDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBDD8u;
        // 0x3cbddc: 0x31a00  sll         $v1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cbdd8) {
            ctx->pc = 0x3CBDF8u;
            goto label_3cbdf8;
        }
    }
    ctx->pc = 0x3CBDE0u;
label_3cbde0:
    // 0x3cbde0: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x3cbde0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
label_3cbde4:
    // 0x3cbde4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x3cbde4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_3cbde8:
    // 0x3cbde8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3cbde8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_3cbdec:
    // 0x3cbdec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3cbdecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3cbdf0:
    // 0x3cbdf0: 0x10000002  b           . + 4 + (0x2 << 2)
label_3cbdf4:
    if (ctx->pc == 0x3CBDF4u) {
        ctx->pc = 0x3CBDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBDF0u;
        // 0x3cbdf4: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBDF8u;
        goto label_3cbdf8;
    }
    ctx->pc = 0x3CBDF0u;
    {
        const bool branch_taken_0x3cbdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CBDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBDF0u;
        // 0x3cbdf4: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cbdf0) {
            ctx->pc = 0x3CBDFCu;
            goto label_3cbdfc;
        }
    }
    ctx->pc = 0x3CBDF8u;
label_3cbdf8:
    // 0x3cbdf8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cbdf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbdfc:
    // 0x3cbdfc: 0xc117a02  jal         func_45E808
label_3cbe00:
    if (ctx->pc == 0x3CBE00u) {
        ctx->pc = 0x3CBE04u;
        goto label_3cbe04;
    }
    ctx->pc = 0x3CBDFCu;
    SET_GPR_U32(ctx, 31, 0x3CBE04u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CBDFCu, 0x3CBE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBE04u;
label_3cbe04:
    // 0x3cbe04: 0xc117170  jal         func_45C5C0
label_3cbe08:
    if (ctx->pc == 0x3CBE08u) {
        ctx->pc = 0x3CBE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBE04u;
        // 0x3cbe08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBE0Cu;
        goto label_3cbe0c;
    }
    ctx->pc = 0x3CBE04u;
    SET_GPR_U32(ctx, 31, 0x3CBE0Cu);
    ctx->pc = 0x3CBE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBE04u;
    // 0x3cbe08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CBE04u, 0x3CBE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBE0Cu;
label_3cbe0c:
    // 0x3cbe0c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cbe0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cbe10:
    // 0x3cbe10: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3cbe10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3cbe14:
    // 0x3cbe14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cbe14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbe18:
    // 0x3cbe18: 0xc115ce6  jal         func_457398
label_3cbe1c:
    if (ctx->pc == 0x3CBE1Cu) {
        ctx->pc = 0x3CBE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBE18u;
        // 0x3cbe1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBE20u;
        goto label_3cbe20;
    }
    ctx->pc = 0x3CBE18u;
    SET_GPR_U32(ctx, 31, 0x3CBE20u);
    ctx->pc = 0x3CBE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBE18u;
    // 0x3cbe1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CBE18u, 0x3CBE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBE20u;
label_3cbe20:
    // 0x3cbe20: 0x8ec50014  lw          $a1, 0x14($s6)
    ctx->pc = 0x3cbe20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
label_3cbe24:
    // 0x3cbe24: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3cbe24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cbe28:
    // 0x3cbe28: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3cbe28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cbe2c:
    // 0x3cbe2c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x3cbe2cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cbe30:
    // 0x3cbe30: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x3cbe30u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3cbe34:
    // 0x3cbe34: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x3cbe34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3cbe38:
    // 0x3cbe38: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x3cbe38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
label_3cbe3c:
    // 0x3cbe3c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x3cbe3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3cbe40:
    // 0x3cbe40: 0xc0f3b54  jal         func_3CED50
label_3cbe44:
    if (ctx->pc == 0x3CBE44u) {
        ctx->pc = 0x3CBE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBE40u;
        // 0x3cbe44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBE48u;
        goto label_3cbe48;
    }
    ctx->pc = 0x3CBE40u;
    SET_GPR_U32(ctx, 31, 0x3CBE48u);
    ctx->pc = 0x3CBE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBE40u;
    // 0x3cbe44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CED50u, 0x3CBE40u, 0x3CBE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBE48u;
label_3cbe48:
    // 0x3cbe48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cbe48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cbe4c:
    // 0x3cbe4c: 0xc117a4c  jal         func_45E930
label_3cbe50:
    if (ctx->pc == 0x3CBE50u) {
        ctx->pc = 0x3CBE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBE4Cu;
        // 0x3cbe50: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBE54u;
        goto label_3cbe54;
    }
    ctx->pc = 0x3CBE4Cu;
    SET_GPR_U32(ctx, 31, 0x3CBE54u);
    ctx->pc = 0x3CBE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBE4Cu;
    // 0x3cbe50: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CBE4Cu, 0x3CBE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBE54u;
label_3cbe54:
    // 0x3cbe54: 0x8ec80010  lw          $t0, 0x10($s6)
    ctx->pc = 0x3cbe54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
label_3cbe58:
    // 0x3cbe58: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cbe58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cbe5c:
    // 0x3cbe5c: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cbe5cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cbe60:
    // 0x3cbe60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cbe60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbe64:
    // 0x3cbe64: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cbe64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cbe68:
    // 0x3cbe68: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cbe68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbe6c:
    // 0x3cbe6c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cbe6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cbe70:
    // 0x3cbe70: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cbe70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cbe74:
    // 0x3cbe74: 0x40f809  jalr        $v0
label_3cbe78:
    if (ctx->pc == 0x3CBE78u) {
        ctx->pc = 0x3CBE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBE74u;
        // 0x3cbe78: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBE7Cu;
        goto label_3cbe7c;
    }
    ctx->pc = 0x3CBE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CBE7Cu);
        ctx->pc = 0x3CBE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBE74u;
        // 0x3cbe78: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CBE74u, 0x3CBE7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CBE7Cu;
label_3cbe7c:
    // 0x3cbe7c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3cbe7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3cbe80:
    // 0x3cbe80: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3cbe80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3cbe84:
    // 0x3cbe84: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3cbe84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3cbe88:
    // 0x3cbe88: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3cbe88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3cbe8c:
    // 0x3cbe8c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3cbe8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3cbe90:
    // 0x3cbe90: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3cbe90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cbe94:
    // 0x3cbe94: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3cbe94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cbe98:
    // 0x3cbe98: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3cbe98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cbe9c:
    // 0x3cbe9c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3cbe9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cbea0:
    // 0x3cbea0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3cbea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3cbea4:
    // 0x3cbea4: 0x3e00008  jr          $ra
label_3cbea8:
    if (ctx->pc == 0x3CBEA8u) {
        ctx->pc = 0x3CBEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBEA4u;
        // 0x3cbea8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBEACu;
        goto label_3cbeac;
    }
    ctx->pc = 0x3CBEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CBEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBEA4u;
        // 0x3cbea8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CBEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CBEACu;
label_3cbeac:
    // 0x3cbeac: 0x0  nop
    ctx->pc = 0x3cbeacu;
    // NOP
}
