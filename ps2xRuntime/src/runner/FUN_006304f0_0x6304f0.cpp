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

// Function: FUN_006304f0
// Address: 0x6304f0 - 0x630688
void FUN_006304f0_0x6304f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006304f0_0x6304f0");
#endif

    switch (ctx->pc) {
        case 0x6305fcu: goto label_6305fc;
        default: break;
    }

    ctx->pc = 0x6304f0u;

    // 0x6304f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6304f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6304f4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6304f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6304f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6304f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6304fc: 0x3c0800ff  lui         $t0, 0xFF
    ctx->pc = 0x6304fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)255 << 16));
    // 0x630500: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x630500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x630504: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x630504u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x630508: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x630508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x63050c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x63050cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630510: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x630510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x630514: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x630514u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630518: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x630518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x63051c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x63051cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x630520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x630520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x630524: 0x34a58e39  ori         $a1, $a1, 0x8E39
    ctx->pc = 0x630524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)36409);
    // 0x630528: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x630528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x63052c: 0x8ce30020  lw          $v1, 0x20($a3)
    ctx->pc = 0x63052cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x630530: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x630530u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x630534: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x630534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x630538: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x630538u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x63053c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x63053cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x630540: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x630540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x630544: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x630544u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x630548: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x630548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x63054c: 0x8ce3001c  lw          $v1, 0x1C($a3)
    ctx->pc = 0x63054cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x630550: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x630550u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x630554: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x630554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x630558: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x630558u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x63055c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63055cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x630560: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x630560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x630564: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x630564u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x630568: 0x8ce40018  lw          $a0, 0x18($a3)
    ctx->pc = 0x630568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x63056c: 0xa4282a  slt         $a1, $a1, $a0
    ctx->pc = 0x63056cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x630570: 0x10a0003e  beqz        $a1, . + 4 + (0x3E << 2)
    ctx->pc = 0x630570u;
    {
        const bool branch_taken_0x630570 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x630574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630570u;
        // 0x630574: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630570) {
            ctx->pc = 0x63066Cu;
            goto label_63066c;
        }
    }
    ctx->pc = 0x630578u;
    // 0x630578: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x630578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x63057c: 0x8ce5001c  lw          $a1, 0x1C($a3)
    ctx->pc = 0x63057cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x630580: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x630580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630584: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x630584u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x630588: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x630588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x63058c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x63058cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x630590: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x630590u;
    {
        const bool branch_taken_0x630590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630590u;
        // 0x630594: 0x417c2  srl         $v0, $a0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630590) {
            ctx->pc = 0x63066Cu;
            goto label_63066c;
        }
    }
    ctx->pc = 0x630598u;
    // 0x630598: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x630598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x63059c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x63059cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6305a0: 0x346338e4  ori         $v1, $v1, 0x38E4
    ctx->pc = 0x6305a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14564);
    // 0x6305a4: 0x3c0400f1  lui         $a0, 0xF1
    ctx->pc = 0x6305a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)241 << 16));
    // 0x6305a8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x6305a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x6305ac: 0x3484c71d  ori         $a0, $a0, 0xC71D
    ctx->pc = 0x6305acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)50973);
    // 0x6305b0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x6305b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6305b4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x6305b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6305b8: 0x689024  and         $s2, $v1, $t0
    ctx->pc = 0x6305b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x6305bc: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x6305bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x6305c0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x6305c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6305c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6305C4u;
    {
        const bool branch_taken_0x6305c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6305C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6305C4u;
        // 0x6305c8: 0x888824  and         $s1, $a0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6305c4) {
            ctx->pc = 0x6305DCu;
            goto label_6305dc;
        }
    }
    ctx->pc = 0x6305CCu;
    // 0x6305cc: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x6305ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6305d0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6305D0u;
    {
        const bool branch_taken_0x6305d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6305D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6305D0u;
        // 0x6305d4: 0x3c02ff00  lui         $v0, 0xFF00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6305d0) {
            ctx->pc = 0x6305DCu;
            goto label_6305dc;
        }
    }
    ctx->pc = 0x6305D8u;
    // 0x6305d8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x6305d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_6305dc:
    // 0x6305dc: 0xc51023  subu        $v0, $a2, $a1
    ctx->pc = 0x6305dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x6305e0: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x6305e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x6305e4: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x6305e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x6305e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6305e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6305ec: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x6305ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x6305f0: 0xc28023  subu        $s0, $a2, $v0
    ctx->pc = 0x6305f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6305f4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6305F4u;
    SET_GPR_U32(ctx, 31, 0x6305FCu);
    ctx->pc = 0x6305F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6305F4u;
    // 0x6305f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6305F4u, 0x6305FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6305FCu;
label_6305fc:
    // 0x6305fc: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x6305fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x630600: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x630600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x630604: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x630604u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x630608: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x630608u;
    {
        const bool branch_taken_0x630608 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630608u;
        // 0x63060c: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630608) {
            ctx->pc = 0x630630u;
            goto label_630630;
        }
    }
    ctx->pc = 0x630610u;
    // 0x630610: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x630610u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x630614: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x630614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x630618: 0x243800b  movn        $s0, $s2, $v1
    ctx->pc = 0x630618u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x63061c: 0x344249f5  ori         $v0, $v0, 0x49F5
    ctx->pc = 0x63061cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18933);
    // 0x630620: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x630620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x630624: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x630624u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x630628: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x630628u;
    {
        const bool branch_taken_0x630628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630628u;
        // 0x63062c: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630628) {
            ctx->pc = 0x630668u;
            goto label_630668;
        }
    }
    ctx->pc = 0x630630u;
label_630630:
    // 0x630630: 0x71102a  slt         $v0, $v1, $s1
    ctx->pc = 0x630630u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x630634: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x630634u;
    {
        const bool branch_taken_0x630634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630634u;
        // 0x630638: 0x3c02ff00  lui         $v0, 0xFF00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630634) {
            ctx->pc = 0x630640u;
            goto label_630640;
        }
    }
    ctx->pc = 0x63063Cu;
    // 0x63063c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x63063cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_630640:
    // 0x630640: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x630640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x630644: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x630644u;
    {
        const bool branch_taken_0x630644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630644u;
        // 0x630648: 0x3c02ff00  lui         $v0, 0xFF00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630644) {
            ctx->pc = 0x630650u;
            goto label_630650;
        }
    }
    ctx->pc = 0x63064Cu;
    // 0x63064c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x63064cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_630650:
    // 0x630650: 0x211182a  slt         $v1, $s0, $s1
    ctx->pc = 0x630650u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x630654: 0x3402b60b  ori         $v0, $zero, 0xB60B
    ctx->pc = 0x630654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46603);
    // 0x630658: 0x223800b  movn        $s0, $s1, $v1
    ctx->pc = 0x630658u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x63065c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x63065cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x630660: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x630660u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x630664: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x630664u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_630668:
    // 0x630668: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x630668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_63066c:
    // 0x63066c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x63066cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x630670: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x630670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x630674: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x630674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x630678: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x630678u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63067c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63067cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x630680: 0x3e00008  jr          $ra
    ctx->pc = 0x630680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x630684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630680u;
        // 0x630684: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x630680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x630688u;
}
