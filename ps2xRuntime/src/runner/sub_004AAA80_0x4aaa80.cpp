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

// Function: sub_004AAA80
// Address: 0x4aaa80 - 0x4aac38
void sub_004AAA80_0x4aaa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AAA80_0x4aaa80");
#endif

    switch (ctx->pc) {
        case 0x4aaabcu: goto label_4aaabc;
        case 0x4aab80u: goto label_4aab80;
        case 0x4aab90u: goto label_4aab90;
        case 0x4aabb0u: goto label_4aabb0;
        case 0x4aabbcu: goto label_4aabbc;
        case 0x4aabccu: goto label_4aabcc;
        case 0x4aabd8u: goto label_4aabd8;
        case 0x4aabe8u: goto label_4aabe8;
        default: break;
    }

    ctx->pc = 0x4aaa80u;

    // 0x4aaa80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4aaa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4aaa84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4aaa84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4aaa88: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x4aaa88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x4aaa8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4aaa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4aaa90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4aaa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4aaa94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4aaa94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaa98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4aaa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4aaa9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4aaa9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaaa0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4aaaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4aaaa4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4aaaa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaaa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4aaaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4aaaac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AAAACu;
    {
        const bool branch_taken_0x4aaaac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAAACu;
        // 0x4aaab0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaaac) {
            ctx->pc = 0x4AAAC4u;
            goto label_4aaac4;
        }
    }
    ctx->pc = 0x4AAAB4u;
    // 0x4aaab4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x4AAAB4u;
    SET_GPR_U32(ctx, 31, 0x4AAABCu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x4AAAB4u, 0x4AAABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAABCu;
label_4aaabc:
    // 0x4aaabc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4AAABCu;
    {
        const bool branch_taken_0x4aaabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAABCu;
        // 0x4aaac0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaabc) {
            ctx->pc = 0x4AAACCu;
            goto label_4aaacc;
        }
    }
    ctx->pc = 0x4AAAC4u;
label_4aaac4:
    // 0x4aaac4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4aaac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaac8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4aaac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4aaacc:
    // 0x4aaacc: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x4AAACCu;
    {
        const bool branch_taken_0x4aaacc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AAAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAACCu;
        // 0x4aaad0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaacc) {
            ctx->pc = 0x4AAC18u;
            goto label_4aac18;
        }
    }
    ctx->pc = 0x4AAAD4u;
    // 0x4aaad4: 0x3c024b43  lui         $v0, 0x4B43
    ctx->pc = 0x4aaad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19267 << 16));
    // 0x4aaad8: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aaad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aaadc: 0x12020045  beq         $s0, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x4AAADCu;
    {
        const bool branch_taken_0x4aaadc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AAAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAADCu;
        // 0x4aaae0: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaadc) {
            ctx->pc = 0x4AABF4u;
            goto label_4aabf4;
        }
    }
    ctx->pc = 0x4AAAE4u;
    // 0x4aaae4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4AAAE4u;
    {
        const bool branch_taken_0x4aaae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AAAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAAE4u;
        // 0x4aaae8: 0x3c024f43  lui         $v0, 0x4F43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20291 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaae4) {
            ctx->pc = 0x4AAB2Cu;
            goto label_4aab2c;
        }
    }
    ctx->pc = 0x4AAAECu;
    // 0x4aaaec: 0x3c024443  lui         $v0, 0x4443
    ctx->pc = 0x4aaaecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17475 << 16));
    // 0x4aaaf0: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aaaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aaaf4: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4AAAF4u;
    {
        const bool branch_taken_0x4aaaf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AAAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAAF4u;
        // 0x4aaaf8: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaaf4) {
            ctx->pc = 0x4AAB88u;
            goto label_4aab88;
        }
    }
    ctx->pc = 0x4AAAFCu;
    // 0x4aaafc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AAAFCu;
    {
        const bool branch_taken_0x4aaafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AAB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAAFCu;
        // 0x4aab00: 0x3c024843  lui         $v0, 0x4843 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaafc) {
            ctx->pc = 0x4AAB18u;
            goto label_4aab18;
        }
    }
    ctx->pc = 0x4AAB04u;
    // 0x4aab04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4aab04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4aab08: 0x12020041  beq         $s0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4AAB08u;
    {
        const bool branch_taken_0x4aab08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AAB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB08u;
        // 0x4aab0c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab08) {
            ctx->pc = 0x4AAC10u;
            goto label_4aac10;
        }
    }
    ctx->pc = 0x4AAB10u;
    // 0x4aab10: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x4AAB10u;
    {
        const bool branch_taken_0x4aab10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB10u;
        // 0x4aab14: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab10) {
            ctx->pc = 0x4AAC1Cu;
            goto label_4aac1c;
        }
    }
    ctx->pc = 0x4AAB18u;
label_4aab18:
    // 0x4aab18: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aab18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aab1c: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4AAB1Cu;
    {
        const bool branch_taken_0x4aab1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AAB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB1Cu;
        // 0x4aab20: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab1c) {
            ctx->pc = 0x4AAB98u;
            goto label_4aab98;
        }
    }
    ctx->pc = 0x4AAB24u;
    // 0x4aab24: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x4AAB24u;
    {
        const bool branch_taken_0x4aab24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB24u;
        // 0x4aab28: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab24) {
            ctx->pc = 0x4AAC1Cu;
            goto label_4aac1c;
        }
    }
    ctx->pc = 0x4AAB2Cu;
label_4aab2c:
    // 0x4aab2c: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aab2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aab30: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4AAB30u;
    {
        const bool branch_taken_0x4aab30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AAB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB30u;
        // 0x4aab34: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab30) {
            ctx->pc = 0x4AAB78u;
            goto label_4aab78;
        }
    }
    ctx->pc = 0x4AAB38u;
    // 0x4aab38: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AAB38u;
    {
        const bool branch_taken_0x4aab38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AAB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB38u;
        // 0x4aab3c: 0x3c025643  lui         $v0, 0x5643 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22083 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab38) {
            ctx->pc = 0x4AAB58u;
            goto label_4aab58;
        }
    }
    ctx->pc = 0x4AAB40u;
    // 0x4aab40: 0x3c024c43  lui         $v0, 0x4C43
    ctx->pc = 0x4aab40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19523 << 16));
    // 0x4aab44: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aab44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aab48: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4AAB48u;
    {
        const bool branch_taken_0x4aab48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AAB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB48u;
        // 0x4aab4c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab48) {
            ctx->pc = 0x4AABC4u;
            goto label_4aabc4;
        }
    }
    ctx->pc = 0x4AAB50u;
    // 0x4aab50: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4AAB50u;
    {
        const bool branch_taken_0x4aab50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB50u;
        // 0x4aab54: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab50) {
            ctx->pc = 0x4AAC1Cu;
            goto label_4aac1c;
        }
    }
    ctx->pc = 0x4AAB58u;
label_4aab58:
    // 0x4aab58: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aab58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aab5c: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4AAB5Cu;
    {
        const bool branch_taken_0x4aab5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AAB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB5Cu;
        // 0x4aab60: 0x3c025743  lui         $v0, 0x5743 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22339 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab5c) {
            ctx->pc = 0x4AABA0u;
            goto label_4aaba0;
        }
    }
    ctx->pc = 0x4AAB64u;
    // 0x4aab64: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aab64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aab68: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4AAB68u;
    {
        const bool branch_taken_0x4aab68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AAB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB68u;
        // 0x4aab6c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab68) {
            ctx->pc = 0x4AABA8u;
            goto label_4aaba8;
        }
    }
    ctx->pc = 0x4AAB70u;
    // 0x4aab70: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4AAB70u;
    {
        const bool branch_taken_0x4aab70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB70u;
        // 0x4aab74: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab70) {
            ctx->pc = 0x4AAC1Cu;
            goto label_4aac1c;
        }
    }
    ctx->pc = 0x4AAB78u;
label_4aab78:
    // 0x4aab78: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4AAB78u;
    SET_GPR_U32(ctx, 31, 0x4AAB80u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4AAB78u, 0x4AAB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAB80u;
label_4aab80:
    // 0x4aab80: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4AAB80u;
    {
        const bool branch_taken_0x4aab80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB80u;
        // 0x4aab84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab80) {
            ctx->pc = 0x4AABE0u;
            goto label_4aabe0;
        }
    }
    ctx->pc = 0x4AAB88u;
label_4aab88:
    // 0x4aab88: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x4AAB88u;
    SET_GPR_U32(ctx, 31, 0x4AAB90u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x4AAB88u, 0x4AAB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAB90u;
label_4aab90:
    // 0x4aab90: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4AAB90u;
    {
        const bool branch_taken_0x4aab90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB90u;
        // 0x4aab94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab90) {
            ctx->pc = 0x4AABE0u;
            goto label_4aabe0;
        }
    }
    ctx->pc = 0x4AAB98u;
label_4aab98:
    // 0x4aab98: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4AAB98u;
    {
        const bool branch_taken_0x4aab98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAB98u;
        // 0x4aab9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aab98) {
            ctx->pc = 0x4AABE0u;
            goto label_4aabe0;
        }
    }
    ctx->pc = 0x4AABA0u;
label_4aaba0:
    // 0x4aaba0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4AABA0u;
    {
        const bool branch_taken_0x4aaba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AABA0u;
        // 0x4aaba4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaba0) {
            ctx->pc = 0x4AABE0u;
            goto label_4aabe0;
        }
    }
    ctx->pc = 0x4AABA8u;
label_4aaba8:
    // 0x4aaba8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x4AABA8u;
    SET_GPR_U32(ctx, 31, 0x4AABB0u);
    ctx->pc = 0x4AABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AABA8u;
    // 0x4aabac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x4AABA8u, 0x4AABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AABB0u;
label_4aabb0:
    // 0x4aabb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4aabb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aabb4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x4AABB4u;
    SET_GPR_U32(ctx, 31, 0x4AABBCu);
    ctx->pc = 0x4AABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AABB4u;
    // 0x4aabb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x4AABB4u, 0x4AABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AABBCu;
label_4aabbc:
    // 0x4aabbc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4AABBCu;
    {
        const bool branch_taken_0x4aabbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AABBCu;
        // 0x4aabc0: 0x202202b  sltu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aabbc) {
            ctx->pc = 0x4AABE0u;
            goto label_4aabe0;
        }
    }
    ctx->pc = 0x4AABC4u;
label_4aabc4:
    // 0x4aabc4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x4AABC4u;
    SET_GPR_U32(ctx, 31, 0x4AABCCu);
    ctx->pc = 0x4AABC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AABC4u;
    // 0x4aabc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x4AABC4u, 0x4AABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AABCCu;
label_4aabcc:
    // 0x4aabcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4aabccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aabd0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x4AABD0u;
    SET_GPR_U32(ctx, 31, 0x4AABD8u);
    ctx->pc = 0x4AABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AABD0u;
    // 0x4aabd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x4AABD0u, 0x4AABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AABD8u;
label_4aabd8:
    // 0x4aabd8: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x4aabd8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4aabdc: 0x3a040001  xori        $a0, $s0, 0x1
    ctx->pc = 0x4aabdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
label_4aabe0:
    // 0x4aabe0: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x4AABE0u;
    SET_GPR_U32(ctx, 31, 0x4AABE8u);
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x4AABE0u, 0x4AABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AABE8u;
label_4aabe8:
    // 0x4aabe8: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x4aabe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x4aabec: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4AABECu;
    {
        const bool branch_taken_0x4aabec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AABECu;
        // 0x4aabf0: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aabec) {
            ctx->pc = 0x4AAC14u;
            goto label_4aac14;
        }
    }
    ctx->pc = 0x4AABF4u;
label_4aabf4:
    // 0x4aabf4: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AABF4u;
    {
        const bool branch_taken_0x4aabf4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AABF4u;
        // 0x4aabf8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aabf4) {
            ctx->pc = 0x4AAC18u;
            goto label_4aac18;
        }
    }
    ctx->pc = 0x4AABFCu;
    // 0x4aabfc: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x4aabfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4aac00: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x4aac00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4aac04: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x4aac04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4aac08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4AAC08u;
    {
        const bool branch_taken_0x4aac08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAC08u;
        // 0x4aac0c: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aac08) {
            ctx->pc = 0x4AAC14u;
            goto label_4aac14;
        }
    }
    ctx->pc = 0x4AAC10u;
label_4aac10:
    // 0x4aac10: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4aac10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4aac14:
    // 0x4aac14: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4aac14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4aac18:
    // 0x4aac18: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4aac18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4aac1c:
    // 0x4aac1c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4aac1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4aac20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4aac20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4aac24: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4aac24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4aac28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4aac28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4aac2c: 0x3e00008  jr          $ra
    ctx->pc = 0x4AAC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AAC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAC2Cu;
        // 0x4aac30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AAC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AAC34u;
    // 0x4aac34: 0x0  nop
    ctx->pc = 0x4aac34u;
    // NOP
}
