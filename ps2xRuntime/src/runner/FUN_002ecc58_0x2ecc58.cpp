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

// Function: FUN_002ecc58
// Address: 0x2ecc58 - 0x2ece4c
void FUN_002ecc58_0x2ecc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ecc58_0x2ecc58");
#endif

    switch (ctx->pc) {
        case 0x2ecc58u: goto label_2ecc58;
        case 0x2ecc5cu: goto label_2ecc5c;
        case 0x2ecc60u: goto label_2ecc60;
        case 0x2ecc64u: goto label_2ecc64;
        case 0x2ecc68u: goto label_2ecc68;
        case 0x2ecc6cu: goto label_2ecc6c;
        case 0x2ecc70u: goto label_2ecc70;
        case 0x2ecc74u: goto label_2ecc74;
        case 0x2ecc78u: goto label_2ecc78;
        case 0x2ecc7cu: goto label_2ecc7c;
        case 0x2ecc80u: goto label_2ecc80;
        case 0x2ecc84u: goto label_2ecc84;
        case 0x2ecc88u: goto label_2ecc88;
        case 0x2ecc8cu: goto label_2ecc8c;
        case 0x2ecc90u: goto label_2ecc90;
        case 0x2ecc94u: goto label_2ecc94;
        case 0x2ecc98u: goto label_2ecc98;
        case 0x2ecc9cu: goto label_2ecc9c;
        case 0x2ecca0u: goto label_2ecca0;
        case 0x2ecca4u: goto label_2ecca4;
        case 0x2ecca8u: goto label_2ecca8;
        case 0x2eccacu: goto label_2eccac;
        case 0x2eccb0u: goto label_2eccb0;
        case 0x2eccb4u: goto label_2eccb4;
        case 0x2eccb8u: goto label_2eccb8;
        case 0x2eccbcu: goto label_2eccbc;
        case 0x2eccc0u: goto label_2eccc0;
        case 0x2eccc4u: goto label_2eccc4;
        case 0x2eccc8u: goto label_2eccc8;
        case 0x2eccccu: goto label_2ecccc;
        case 0x2eccd0u: goto label_2eccd0;
        case 0x2eccd4u: goto label_2eccd4;
        case 0x2eccd8u: goto label_2eccd8;
        case 0x2eccdcu: goto label_2eccdc;
        case 0x2ecce0u: goto label_2ecce0;
        case 0x2ecce4u: goto label_2ecce4;
        case 0x2ecce8u: goto label_2ecce8;
        case 0x2eccecu: goto label_2eccec;
        case 0x2eccf0u: goto label_2eccf0;
        case 0x2eccf4u: goto label_2eccf4;
        case 0x2eccf8u: goto label_2eccf8;
        case 0x2eccfcu: goto label_2eccfc;
        case 0x2ecd00u: goto label_2ecd00;
        case 0x2ecd04u: goto label_2ecd04;
        case 0x2ecd08u: goto label_2ecd08;
        case 0x2ecd0cu: goto label_2ecd0c;
        case 0x2ecd10u: goto label_2ecd10;
        case 0x2ecd14u: goto label_2ecd14;
        case 0x2ecd18u: goto label_2ecd18;
        case 0x2ecd1cu: goto label_2ecd1c;
        case 0x2ecd20u: goto label_2ecd20;
        case 0x2ecd24u: goto label_2ecd24;
        case 0x2ecd28u: goto label_2ecd28;
        case 0x2ecd2cu: goto label_2ecd2c;
        case 0x2ecd30u: goto label_2ecd30;
        case 0x2ecd34u: goto label_2ecd34;
        case 0x2ecd38u: goto label_2ecd38;
        case 0x2ecd3cu: goto label_2ecd3c;
        case 0x2ecd40u: goto label_2ecd40;
        case 0x2ecd44u: goto label_2ecd44;
        case 0x2ecd48u: goto label_2ecd48;
        case 0x2ecd4cu: goto label_2ecd4c;
        case 0x2ecd50u: goto label_2ecd50;
        case 0x2ecd54u: goto label_2ecd54;
        case 0x2ecd58u: goto label_2ecd58;
        case 0x2ecd5cu: goto label_2ecd5c;
        case 0x2ecd60u: goto label_2ecd60;
        case 0x2ecd64u: goto label_2ecd64;
        case 0x2ecd68u: goto label_2ecd68;
        case 0x2ecd6cu: goto label_2ecd6c;
        case 0x2ecd70u: goto label_2ecd70;
        case 0x2ecd74u: goto label_2ecd74;
        case 0x2ecd78u: goto label_2ecd78;
        case 0x2ecd7cu: goto label_2ecd7c;
        case 0x2ecd80u: goto label_2ecd80;
        case 0x2ecd84u: goto label_2ecd84;
        case 0x2ecd88u: goto label_2ecd88;
        case 0x2ecd8cu: goto label_2ecd8c;
        case 0x2ecd90u: goto label_2ecd90;
        case 0x2ecd94u: goto label_2ecd94;
        case 0x2ecd98u: goto label_2ecd98;
        case 0x2ecd9cu: goto label_2ecd9c;
        case 0x2ecda0u: goto label_2ecda0;
        case 0x2ecda4u: goto label_2ecda4;
        case 0x2ecda8u: goto label_2ecda8;
        case 0x2ecdacu: goto label_2ecdac;
        case 0x2ecdb0u: goto label_2ecdb0;
        case 0x2ecdb4u: goto label_2ecdb4;
        case 0x2ecdb8u: goto label_2ecdb8;
        case 0x2ecdbcu: goto label_2ecdbc;
        case 0x2ecdc0u: goto label_2ecdc0;
        case 0x2ecdc4u: goto label_2ecdc4;
        case 0x2ecdc8u: goto label_2ecdc8;
        case 0x2ecdccu: goto label_2ecdcc;
        case 0x2ecdd0u: goto label_2ecdd0;
        case 0x2ecdd4u: goto label_2ecdd4;
        case 0x2ecdd8u: goto label_2ecdd8;
        case 0x2ecddcu: goto label_2ecddc;
        case 0x2ecde0u: goto label_2ecde0;
        case 0x2ecde4u: goto label_2ecde4;
        case 0x2ecde8u: goto label_2ecde8;
        case 0x2ecdecu: goto label_2ecdec;
        case 0x2ecdf0u: goto label_2ecdf0;
        case 0x2ecdf4u: goto label_2ecdf4;
        case 0x2ecdf8u: goto label_2ecdf8;
        case 0x2ecdfcu: goto label_2ecdfc;
        case 0x2ece00u: goto label_2ece00;
        case 0x2ece04u: goto label_2ece04;
        case 0x2ece08u: goto label_2ece08;
        case 0x2ece0cu: goto label_2ece0c;
        case 0x2ece10u: goto label_2ece10;
        case 0x2ece14u: goto label_2ece14;
        case 0x2ece18u: goto label_2ece18;
        case 0x2ece1cu: goto label_2ece1c;
        case 0x2ece20u: goto label_2ece20;
        case 0x2ece24u: goto label_2ece24;
        case 0x2ece28u: goto label_2ece28;
        case 0x2ece2cu: goto label_2ece2c;
        case 0x2ece30u: goto label_2ece30;
        case 0x2ece34u: goto label_2ece34;
        case 0x2ece38u: goto label_2ece38;
        case 0x2ece3cu: goto label_2ece3c;
        case 0x2ece40u: goto label_2ece40;
        case 0x2ece44u: goto label_2ece44;
        case 0x2ece48u: goto label_2ece48;
        default: break;
    }

    ctx->pc = 0x2ecc58u;

label_2ecc58:
    // 0x2ecc58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ecc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2ecc5c:
    // 0x2ecc5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2ecc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2ecc60:
    // 0x2ecc60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ecc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2ecc64:
    // 0x2ecc64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ecc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ecc68:
    // 0x2ecc68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2ecc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2ecc6c:
    // 0x2ecc6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ecc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ecc70:
    // 0x2ecc70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2ecc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2ecc74:
    // 0x2ecc74: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x2ecc74u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ecc78:
    // 0x2ecc78: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2ecc78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_2ecc7c:
    // 0x2ecc7c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_2ecc80:
    if (ctx->pc == 0x2ECC80u) {
        ctx->pc = 0x2ECC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC7Cu;
        // 0x2ecc80: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECC84u;
        goto label_2ecc84;
    }
    ctx->pc = 0x2ECC7Cu;
    {
        const bool branch_taken_0x2ecc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC7Cu;
        // 0x2ecc80: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecc7c) {
            ctx->pc = 0x2ECD04u;
            goto label_2ecd04;
        }
    }
    ctx->pc = 0x2ECC84u;
label_2ecc84:
    // 0x2ecc84: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2ecc84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ecc88:
    // 0x2ecc88: 0x8c7343dc  lw          $s3, 0x43DC($v1)
    ctx->pc = 0x2ecc88u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2ecc8c:
    // 0x2ecc8c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2ecc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ecc90:
    // 0x2ecc90: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ecc90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ecc94:
    // 0x2ecc94: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ecc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ecc98:
    // 0x2ecc98: 0x60f809  jalr        $v1
label_2ecc9c:
    if (ctx->pc == 0x2ECC9Cu) {
        ctx->pc = 0x2ECC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC98u;
        // 0x2ecc9c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECCA0u;
        goto label_2ecca0;
    }
    ctx->pc = 0x2ECC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ECCA0u);
        ctx->pc = 0x2ECC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC98u;
        // 0x2ecc9c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECC98u, 0x2ECCA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECCA0u;
label_2ecca0:
    // 0x2ecca0: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
label_2ecca4:
    if (ctx->pc == 0x2ECCA4u) {
        ctx->pc = 0x2ECCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCA0u;
        // 0x2ecca4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECCA8u;
        goto label_2ecca8;
    }
    ctx->pc = 0x2ECCA0u;
    {
        const bool branch_taken_0x2ecca0 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2ECCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCA0u;
        // 0x2ecca4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecca0) {
            ctx->pc = 0x2ECCE0u;
            goto label_2ecce0;
        }
    }
    ctx->pc = 0x2ECCA8u;
label_2ecca8:
    // 0x2ecca8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ecca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eccac:
    // 0x2eccac: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x2eccacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2eccb0:
    // 0x2eccb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2eccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2eccb4:
    // 0x2eccb4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2eccb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2eccb8:
    // 0x2eccb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2eccbc:
    // 0x2eccbc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2eccbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2eccc0:
    // 0x2eccc0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2eccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eccc4:
    // 0x2eccc4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2eccc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2eccc8:
    // 0x2eccc8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2eccc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecccc:
    // 0x2ecccc: 0xa0f809  jalr        $a1
label_2eccd0:
    if (ctx->pc == 0x2ECCD0u) {
        ctx->pc = 0x2ECCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCCCu;
        // 0x2eccd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECCD4u;
        goto label_2eccd4;
    }
    ctx->pc = 0x2ECCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECCD4u);
        ctx->pc = 0x2ECCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCCCu;
        // 0x2eccd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECCCCu, 0x2ECCD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECCD4u;
label_2eccd4:
    // 0x2eccd4: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x2eccd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2eccd8:
    // 0x2eccd8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2eccdc:
    if (ctx->pc == 0x2ECCDCu) {
        ctx->pc = 0x2ECCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCD8u;
        // 0x2eccdc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECCE0u;
        goto label_2ecce0;
    }
    ctx->pc = 0x2ECCD8u;
    {
        const bool branch_taken_0x2eccd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCD8u;
        // 0x2eccdc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eccd8) {
            ctx->pc = 0x2ECCA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecca8;
        }
    }
    ctx->pc = 0x2ECCE0u;
label_2ecce0:
    // 0x2ecce0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ecce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecce4:
    // 0x2ecce4: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2ecce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2ecce8:
    // 0x2ecce8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2eccec:
    // 0x2eccec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eccecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2eccf0:
    // 0x2eccf0: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2eccf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2eccf4:
    // 0x2eccf4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2eccf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eccf8:
    // 0x2eccf8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eccf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eccfc:
    // 0x2eccfc: 0x1000004b  b           . + 4 + (0x4B << 2)
label_2ecd00:
    if (ctx->pc == 0x2ECD00u) {
        ctx->pc = 0x2ECD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCFCu;
        // 0x2ecd00: 0x711823  subu        $v1, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD04u;
        goto label_2ecd04;
    }
    ctx->pc = 0x2ECCFCu;
    {
        const bool branch_taken_0x2eccfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCFCu;
        // 0x2ecd00: 0x711823  subu        $v1, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eccfc) {
            ctx->pc = 0x2ECE2Cu;
            goto label_2ece2c;
        }
    }
    ctx->pc = 0x2ECD04u;
label_2ecd04:
    // 0x2ecd04: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2ecd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecd08:
    // 0x2ecd08: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x2ecd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2ecd0c:
    // 0x2ecd0c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x2ecd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_2ecd10:
    // 0x2ecd10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ecd10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ecd14:
    // 0x2ecd14: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ecd14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2ecd18:
    // 0x2ecd18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ecd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ecd1c:
    // 0x2ecd1c: 0x8c92fffc  lw          $s2, -0x4($a0)
    ctx->pc = 0x2ecd1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_2ecd20:
    // 0x2ecd20: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x2ecd20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2ecd24:
    // 0x2ecd24: 0xc0bb234  jal         func_2EC8D0
label_2ecd28:
    if (ctx->pc == 0x2ECD28u) {
        ctx->pc = 0x2ECD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD24u;
        // 0x2ecd28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD2Cu;
        goto label_2ecd2c;
    }
    ctx->pc = 0x2ECD24u;
    SET_GPR_U32(ctx, 31, 0x2ECD2Cu);
    ctx->pc = 0x2ECD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECD24u;
    // 0x2ecd28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EC8D0u, 0x2ECD24u, 0x2ECD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECD2Cu;
label_2ecd2c:
    // 0x2ecd2c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_2ecd30:
    if (ctx->pc == 0x2ECD30u) {
        ctx->pc = 0x2ECD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD2Cu;
        // 0x2ecd30: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD34u;
        goto label_2ecd34;
    }
    ctx->pc = 0x2ECD2Cu;
    {
        const bool branch_taken_0x2ecd2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD2Cu;
        // 0x2ecd30: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecd2c) {
            ctx->pc = 0x2ECDB8u;
            goto label_2ecdb8;
        }
    }
    ctx->pc = 0x2ECD34u;
label_2ecd34:
    // 0x2ecd34: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2ecd34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2ecd38:
    // 0x2ecd38: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
label_2ecd3c:
    if (ctx->pc == 0x2ECD3Cu) {
        ctx->pc = 0x2ECD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD38u;
        // 0x2ecd3c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD40u;
        goto label_2ecd40;
    }
    ctx->pc = 0x2ECD38u;
    {
        const bool branch_taken_0x2ecd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD38u;
        // 0x2ecd3c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecd38) {
            ctx->pc = 0x2ECE30u;
            goto label_2ece30;
        }
    }
    ctx->pc = 0x2ECD40u;
label_2ecd40:
    // 0x2ecd40: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2ecd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2ecd44:
    // 0x2ecd44: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2ecd44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ecd48:
    // 0x2ecd48: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ecd48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ecd4c:
    // 0x2ecd4c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ecd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ecd50:
    // 0x2ecd50: 0x60f809  jalr        $v1
label_2ecd54:
    if (ctx->pc == 0x2ECD54u) {
        ctx->pc = 0x2ECD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD50u;
        // 0x2ecd54: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD58u;
        goto label_2ecd58;
    }
    ctx->pc = 0x2ECD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ECD58u);
        ctx->pc = 0x2ECD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD50u;
        // 0x2ecd54: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECD50u, 0x2ECD58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECD58u;
label_2ecd58:
    // 0x2ecd58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ecd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ecd5c:
    // 0x2ecd5c: 0x0  nop
    ctx->pc = 0x2ecd5cu;
    // NOP
label_2ecd60:
    // 0x2ecd60: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ecd60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecd64:
    // 0x2ecd64: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2ecd64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2ecd68:
    // 0x2ecd68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecd6c:
    // 0x2ecd6c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ecd6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2ecd70:
    // 0x2ecd70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecd74:
    // 0x2ecd74: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ecd74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ecd78:
    // 0x2ecd78: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ecd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecd7c:
    // 0x2ecd7c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ecd7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ecd80:
    // 0x2ecd80: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ecd80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecd84:
    // 0x2ecd84: 0xa0f809  jalr        $a1
label_2ecd88:
    if (ctx->pc == 0x2ECD88u) {
        ctx->pc = 0x2ECD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD84u;
        // 0x2ecd88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD8Cu;
        goto label_2ecd8c;
    }
    ctx->pc = 0x2ECD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECD8Cu);
        ctx->pc = 0x2ECD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD84u;
        // 0x2ecd88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECD84u, 0x2ECD8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECD8Cu;
label_2ecd8c:
    // 0x2ecd8c: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x2ecd8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2ecd90:
    // 0x2ecd90: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2ecd94:
    if (ctx->pc == 0x2ECD94u) {
        ctx->pc = 0x2ECD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD90u;
        // 0x2ecd94: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD98u;
        goto label_2ecd98;
    }
    ctx->pc = 0x2ECD90u;
    {
        const bool branch_taken_0x2ecd90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD90u;
        // 0x2ecd94: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecd90) {
            ctx->pc = 0x2ECD60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecd60;
        }
    }
    ctx->pc = 0x2ECD98u;
label_2ecd98:
    // 0x2ecd98: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ecd98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecd9c:
    // 0x2ecd9c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ecd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ecda0:
    // 0x2ecda0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecda0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecda4:
    // 0x2ecda4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecda8:
    // 0x2ecda8: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2ecda8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2ecdac:
    // 0x2ecdac: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ecdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ecdb0:
    // 0x2ecdb0: 0x1000001e  b           . + 4 + (0x1E << 2)
label_2ecdb4:
    if (ctx->pc == 0x2ECDB4u) {
        ctx->pc = 0x2ECDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDB0u;
        // 0x2ecdb4: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECDB8u;
        goto label_2ecdb8;
    }
    ctx->pc = 0x2ECDB0u;
    {
        const bool branch_taken_0x2ecdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDB0u;
        // 0x2ecdb4: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecdb0) {
            ctx->pc = 0x2ECE2Cu;
            goto label_2ece2c;
        }
    }
    ctx->pc = 0x2ECDB8u;
label_2ecdb8:
    // 0x2ecdb8: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2ecdb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2ecdbc:
    // 0x2ecdbc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2ecdbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2ecdc0:
    // 0x2ecdc0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2ecdc4:
    if (ctx->pc == 0x2ECDC4u) {
        ctx->pc = 0x2ECDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDC0u;
        // 0x2ecdc4: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECDC8u;
        goto label_2ecdc8;
    }
    ctx->pc = 0x2ECDC0u;
    {
        const bool branch_taken_0x2ecdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDC0u;
        // 0x2ecdc4: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecdc0) {
            ctx->pc = 0x2ECE10u;
            goto label_2ece10;
        }
    }
    ctx->pc = 0x2ECDC8u;
label_2ecdc8:
    // 0x2ecdc8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2ecdc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ecdcc:
    // 0x2ecdcc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ecdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ecdd0:
    // 0x2ecdd0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ecdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecdd4:
    // 0x2ecdd4: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2ecdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2ecdd8:
    // 0x2ecdd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecddc:
    // 0x2ecddc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ecddcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2ecde0:
    // 0x2ecde0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecde4:
    // 0x2ecde4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ecde4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ecde8:
    // 0x2ecde8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ecde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecdec:
    // 0x2ecdec: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ecdecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ecdf0:
    // 0x2ecdf0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ecdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecdf4:
    // 0x2ecdf4: 0xa0f809  jalr        $a1
label_2ecdf8:
    if (ctx->pc == 0x2ECDF8u) {
        ctx->pc = 0x2ECDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDF4u;
        // 0x2ecdf8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECDFCu;
        goto label_2ecdfc;
    }
    ctx->pc = 0x2ECDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECDFCu);
        ctx->pc = 0x2ECDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDF4u;
        // 0x2ecdf8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECDF4u, 0x2ECDFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECDFCu;
label_2ecdfc:
    // 0x2ecdfc: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x2ecdfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2ece00:
    // 0x2ece00: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2ece04:
    if (ctx->pc == 0x2ECE04u) {
        ctx->pc = 0x2ECE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECE00u;
        // 0x2ece04: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECE08u;
        goto label_2ece08;
    }
    ctx->pc = 0x2ECE00u;
    {
        const bool branch_taken_0x2ece00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECE00u;
        // 0x2ece04: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ece00) {
            ctx->pc = 0x2ECDD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecdd0;
        }
    }
    ctx->pc = 0x2ECE08u;
label_2ece08:
    // 0x2ece08: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ece08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ece0c:
    // 0x2ece0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ece0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ece10:
    // 0x2ece10: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ece10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ece14:
    // 0x2ece14: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2ece14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ece18:
    // 0x2ece18: 0x8e4543dc  lw          $a1, 0x43DC($s2)
    ctx->pc = 0x2ece18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17372)));
label_2ece1c:
    // 0x2ece1c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ece1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ece20:
    // 0x2ece20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ece20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ece24:
    // 0x2ece24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ece24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ece28:
    // 0x2ece28: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ece28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ece2c:
    // 0x2ece2c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ece2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ece30:
    // 0x2ece30: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2ece30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ece34:
    // 0x2ece34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ece34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ece38:
    // 0x2ece38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ece38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ece3c:
    // 0x2ece3c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2ece3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ece40:
    // 0x2ece40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ece40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ece44:
    // 0x2ece44: 0x3e00008  jr          $ra
label_2ece48:
    if (ctx->pc == 0x2ECE48u) {
        ctx->pc = 0x2ECE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECE44u;
        // 0x2ece48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECE4Cu;
        goto label_fallthrough_0x2ece44;
    }
    ctx->pc = 0x2ECE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ECE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECE44u;
        // 0x2ece48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ece44:
    ctx->pc = 0x2ECE4Cu;
}
