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

// Function: FUN_002df498
// Address: 0x2df498 - 0x2df740
void FUN_002df498_0x2df498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002df498_0x2df498");
#endif

    switch (ctx->pc) {
        case 0x2df498u: goto label_2df498;
        case 0x2df49cu: goto label_2df49c;
        case 0x2df4a0u: goto label_2df4a0;
        case 0x2df4a4u: goto label_2df4a4;
        case 0x2df4a8u: goto label_2df4a8;
        case 0x2df4acu: goto label_2df4ac;
        case 0x2df4b0u: goto label_2df4b0;
        case 0x2df4b4u: goto label_2df4b4;
        case 0x2df4b8u: goto label_2df4b8;
        case 0x2df4bcu: goto label_2df4bc;
        case 0x2df4c0u: goto label_2df4c0;
        case 0x2df4c4u: goto label_2df4c4;
        case 0x2df4c8u: goto label_2df4c8;
        case 0x2df4ccu: goto label_2df4cc;
        case 0x2df4d0u: goto label_2df4d0;
        case 0x2df4d4u: goto label_2df4d4;
        case 0x2df4d8u: goto label_2df4d8;
        case 0x2df4dcu: goto label_2df4dc;
        case 0x2df4e0u: goto label_2df4e0;
        case 0x2df4e4u: goto label_2df4e4;
        case 0x2df4e8u: goto label_2df4e8;
        case 0x2df4ecu: goto label_2df4ec;
        case 0x2df4f0u: goto label_2df4f0;
        case 0x2df4f4u: goto label_2df4f4;
        case 0x2df4f8u: goto label_2df4f8;
        case 0x2df4fcu: goto label_2df4fc;
        case 0x2df500u: goto label_2df500;
        case 0x2df504u: goto label_2df504;
        case 0x2df508u: goto label_2df508;
        case 0x2df50cu: goto label_2df50c;
        case 0x2df510u: goto label_2df510;
        case 0x2df514u: goto label_2df514;
        case 0x2df518u: goto label_2df518;
        case 0x2df51cu: goto label_2df51c;
        case 0x2df520u: goto label_2df520;
        case 0x2df524u: goto label_2df524;
        case 0x2df528u: goto label_2df528;
        case 0x2df52cu: goto label_2df52c;
        case 0x2df530u: goto label_2df530;
        case 0x2df534u: goto label_2df534;
        case 0x2df538u: goto label_2df538;
        case 0x2df53cu: goto label_2df53c;
        case 0x2df540u: goto label_2df540;
        case 0x2df544u: goto label_2df544;
        case 0x2df548u: goto label_2df548;
        case 0x2df54cu: goto label_2df54c;
        case 0x2df550u: goto label_2df550;
        case 0x2df554u: goto label_2df554;
        case 0x2df558u: goto label_2df558;
        case 0x2df55cu: goto label_2df55c;
        case 0x2df560u: goto label_2df560;
        case 0x2df564u: goto label_2df564;
        case 0x2df568u: goto label_2df568;
        case 0x2df56cu: goto label_2df56c;
        case 0x2df570u: goto label_2df570;
        case 0x2df574u: goto label_2df574;
        case 0x2df578u: goto label_2df578;
        case 0x2df57cu: goto label_2df57c;
        case 0x2df580u: goto label_2df580;
        case 0x2df584u: goto label_2df584;
        case 0x2df588u: goto label_2df588;
        case 0x2df58cu: goto label_2df58c;
        case 0x2df590u: goto label_2df590;
        case 0x2df594u: goto label_2df594;
        case 0x2df598u: goto label_2df598;
        case 0x2df59cu: goto label_2df59c;
        case 0x2df5a0u: goto label_2df5a0;
        case 0x2df5a4u: goto label_2df5a4;
        case 0x2df5a8u: goto label_2df5a8;
        case 0x2df5acu: goto label_2df5ac;
        case 0x2df5b0u: goto label_2df5b0;
        case 0x2df5b4u: goto label_2df5b4;
        case 0x2df5b8u: goto label_2df5b8;
        case 0x2df5bcu: goto label_2df5bc;
        case 0x2df5c0u: goto label_2df5c0;
        case 0x2df5c4u: goto label_2df5c4;
        case 0x2df5c8u: goto label_2df5c8;
        case 0x2df5ccu: goto label_2df5cc;
        case 0x2df5d0u: goto label_2df5d0;
        case 0x2df5d4u: goto label_2df5d4;
        case 0x2df5d8u: goto label_2df5d8;
        case 0x2df5dcu: goto label_2df5dc;
        case 0x2df5e0u: goto label_2df5e0;
        case 0x2df5e4u: goto label_2df5e4;
        case 0x2df5e8u: goto label_2df5e8;
        case 0x2df5ecu: goto label_2df5ec;
        case 0x2df5f0u: goto label_2df5f0;
        case 0x2df5f4u: goto label_2df5f4;
        case 0x2df5f8u: goto label_2df5f8;
        case 0x2df5fcu: goto label_2df5fc;
        case 0x2df600u: goto label_2df600;
        case 0x2df604u: goto label_2df604;
        case 0x2df608u: goto label_2df608;
        case 0x2df60cu: goto label_2df60c;
        case 0x2df610u: goto label_2df610;
        case 0x2df614u: goto label_2df614;
        case 0x2df618u: goto label_2df618;
        case 0x2df61cu: goto label_2df61c;
        case 0x2df620u: goto label_2df620;
        case 0x2df624u: goto label_2df624;
        case 0x2df628u: goto label_2df628;
        case 0x2df62cu: goto label_2df62c;
        case 0x2df630u: goto label_2df630;
        case 0x2df634u: goto label_2df634;
        case 0x2df638u: goto label_2df638;
        case 0x2df63cu: goto label_2df63c;
        case 0x2df640u: goto label_2df640;
        case 0x2df644u: goto label_2df644;
        case 0x2df648u: goto label_2df648;
        case 0x2df64cu: goto label_2df64c;
        case 0x2df650u: goto label_2df650;
        case 0x2df654u: goto label_2df654;
        case 0x2df658u: goto label_2df658;
        case 0x2df65cu: goto label_2df65c;
        case 0x2df660u: goto label_2df660;
        case 0x2df664u: goto label_2df664;
        case 0x2df668u: goto label_2df668;
        case 0x2df66cu: goto label_2df66c;
        case 0x2df670u: goto label_2df670;
        case 0x2df674u: goto label_2df674;
        case 0x2df678u: goto label_2df678;
        case 0x2df67cu: goto label_2df67c;
        case 0x2df680u: goto label_2df680;
        case 0x2df684u: goto label_2df684;
        case 0x2df688u: goto label_2df688;
        case 0x2df68cu: goto label_2df68c;
        case 0x2df690u: goto label_2df690;
        case 0x2df694u: goto label_2df694;
        case 0x2df698u: goto label_2df698;
        case 0x2df69cu: goto label_2df69c;
        case 0x2df6a0u: goto label_2df6a0;
        case 0x2df6a4u: goto label_2df6a4;
        case 0x2df6a8u: goto label_2df6a8;
        case 0x2df6acu: goto label_2df6ac;
        case 0x2df6b0u: goto label_2df6b0;
        case 0x2df6b4u: goto label_2df6b4;
        case 0x2df6b8u: goto label_2df6b8;
        case 0x2df6bcu: goto label_2df6bc;
        case 0x2df6c0u: goto label_2df6c0;
        case 0x2df6c4u: goto label_2df6c4;
        case 0x2df6c8u: goto label_2df6c8;
        case 0x2df6ccu: goto label_2df6cc;
        case 0x2df6d0u: goto label_2df6d0;
        case 0x2df6d4u: goto label_2df6d4;
        case 0x2df6d8u: goto label_2df6d8;
        case 0x2df6dcu: goto label_2df6dc;
        case 0x2df6e0u: goto label_2df6e0;
        case 0x2df6e4u: goto label_2df6e4;
        case 0x2df6e8u: goto label_2df6e8;
        case 0x2df6ecu: goto label_2df6ec;
        case 0x2df6f0u: goto label_2df6f0;
        case 0x2df6f4u: goto label_2df6f4;
        case 0x2df6f8u: goto label_2df6f8;
        case 0x2df6fcu: goto label_2df6fc;
        case 0x2df700u: goto label_2df700;
        case 0x2df704u: goto label_2df704;
        case 0x2df708u: goto label_2df708;
        case 0x2df70cu: goto label_2df70c;
        case 0x2df710u: goto label_2df710;
        case 0x2df714u: goto label_2df714;
        case 0x2df718u: goto label_2df718;
        case 0x2df71cu: goto label_2df71c;
        case 0x2df720u: goto label_2df720;
        case 0x2df724u: goto label_2df724;
        case 0x2df728u: goto label_2df728;
        case 0x2df72cu: goto label_2df72c;
        case 0x2df730u: goto label_2df730;
        case 0x2df734u: goto label_2df734;
        case 0x2df738u: goto label_2df738;
        case 0x2df73cu: goto label_2df73c;
        default: break;
    }

    ctx->pc = 0x2df498u;

label_2df498:
    // 0x2df498: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2df498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2df49c:
    // 0x2df49c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2df49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2df4a0:
    // 0x2df4a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2df4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2df4a4:
    // 0x2df4a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2df4a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2df4a8:
    // 0x2df4a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2df4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2df4ac:
    // 0x2df4ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2df4acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2df4b0:
    // 0x2df4b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2df4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2df4b4:
    // 0x2df4b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2df4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2df4b8:
    // 0x2df4b8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2df4b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2df4bc:
    // 0x2df4bc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df4c0:
    // 0x2df4c0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2df4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df4c4:
    // 0x2df4c4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2df4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2df4c8:
    // 0x2df4c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df4cc:
    // 0x2df4cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2df4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df4d0:
    // 0x2df4d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2df4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2df4d4:
    // 0x2df4d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df4d8:
    // 0x2df4d8: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2df4d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2df4dc:
    // 0x2df4dc: 0xc0b609c  jal         func_2D8270
label_2df4e0:
    if (ctx->pc == 0x2DF4E0u) {
        ctx->pc = 0x2DF4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF4DCu;
        // 0x2df4e0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF4E4u;
        goto label_2df4e4;
    }
    ctx->pc = 0x2DF4DCu;
    SET_GPR_U32(ctx, 31, 0x2DF4E4u);
    ctx->pc = 0x2DF4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF4DCu;
    // 0x2df4e0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DF4DCu, 0x2DF4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF4E4u;
label_2df4e4:
    // 0x2df4e4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2df4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df4e8:
    // 0x2df4e8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2df4ec:
    if (ctx->pc == 0x2DF4ECu) {
        ctx->pc = 0x2DF4F0u;
        goto label_2df4f0;
    }
    ctx->pc = 0x2DF4E8u;
    {
        const bool branch_taken_0x2df4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2df4e8) {
            ctx->pc = 0x2DF514u;
            goto label_2df514;
        }
    }
    ctx->pc = 0x2DF4F0u;
label_2df4f0:
    // 0x2df4f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2df4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df4f4:
    // 0x2df4f4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df4f8:
    // 0x2df4f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2df4fc:
    if (ctx->pc == 0x2DF4FCu) {
        ctx->pc = 0x2DF4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF4F8u;
        // 0x2df4fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF500u;
        goto label_2df500;
    }
    ctx->pc = 0x2DF4F8u;
    {
        const bool branch_taken_0x2df4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF4F8u;
        // 0x2df4fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df4f8) {
            ctx->pc = 0x2DF510u;
            goto label_2df510;
        }
    }
    ctx->pc = 0x2DF500u;
label_2df500:
    // 0x2df500: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df504:
    // 0x2df504: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df508:
    // 0x2df508: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2df50c:
    if (ctx->pc == 0x2DF50Cu) {
        ctx->pc = 0x2DF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF508u;
        // 0x2df50c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF510u;
        goto label_2df510;
    }
    ctx->pc = 0x2DF508u;
    {
        const bool branch_taken_0x2df508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF508u;
        // 0x2df50c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df508) {
            ctx->pc = 0x2DF514u;
            goto label_2df514;
        }
    }
    ctx->pc = 0x2DF510u;
label_2df510:
    // 0x2df510: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2df510u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2df514:
    // 0x2df514: 0x56600061  bnel        $s3, $zero, . + 4 + (0x61 << 2)
label_2df518:
    if (ctx->pc == 0x2DF518u) {
        ctx->pc = 0x2DF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF514u;
        // 0x2df518: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF51Cu;
        goto label_2df51c;
    }
    ctx->pc = 0x2DF514u;
    {
        const bool branch_taken_0x2df514 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df514) {
            ctx->pc = 0x2DF518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF514u;
            // 0x2df518: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF69Cu;
            goto label_2df69c;
        }
    }
    ctx->pc = 0x2DF51Cu;
label_2df51c:
    // 0x2df51c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2df51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df520:
    // 0x2df520: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2df520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df524:
    // 0x2df524: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df528:
    // 0x2df528: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df52c:
    if (ctx->pc == 0x2DF52Cu) {
        ctx->pc = 0x2DF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF528u;
        // 0x2df52c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF530u;
        goto label_2df530;
    }
    ctx->pc = 0x2DF528u;
    {
        const bool branch_taken_0x2df528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF528u;
        // 0x2df52c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df528) {
            ctx->pc = 0x2DF538u;
            goto label_2df538;
        }
    }
    ctx->pc = 0x2DF530u;
label_2df530:
    // 0x2df530: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df534:
    // 0x2df534: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df534u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df538:
    // 0x2df538: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
label_2df53c:
    if (ctx->pc == 0x2DF53Cu) {
        ctx->pc = 0x2DF540u;
        goto label_2df540;
    }
    ctx->pc = 0x2DF538u;
    {
        const bool branch_taken_0x2df538 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df538) {
            ctx->pc = 0x2DF5B4u;
            goto label_2df5b4;
        }
    }
    ctx->pc = 0x2DF540u;
label_2df540:
    // 0x2df540: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2df540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df544:
    // 0x2df544: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df548:
    // 0x2df548: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df54c:
    if (ctx->pc == 0x2DF54Cu) {
        ctx->pc = 0x2DF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF548u;
        // 0x2df54c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF550u;
        goto label_2df550;
    }
    ctx->pc = 0x2DF548u;
    {
        const bool branch_taken_0x2df548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF548u;
        // 0x2df54c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df548) {
            ctx->pc = 0x2DF558u;
            goto label_2df558;
        }
    }
    ctx->pc = 0x2DF550u;
label_2df550:
    // 0x2df550: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df554:
    // 0x2df554: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df554u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df558:
    // 0x2df558: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
label_2df55c:
    if (ctx->pc == 0x2DF55Cu) {
        ctx->pc = 0x2DF55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF558u;
        // 0x2df55c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF560u;
        goto label_2df560;
    }
    ctx->pc = 0x2DF558u;
    {
        const bool branch_taken_0x2df558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF558u;
        // 0x2df55c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df558) {
            ctx->pc = 0x2DF5B4u;
            goto label_2df5b4;
        }
    }
    ctx->pc = 0x2DF560u;
label_2df560:
    // 0x2df560: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2df560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df564:
    // 0x2df564: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2df564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df568:
    // 0x2df568: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2df568u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2df56c:
    // 0x2df56c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2df56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_2df570:
    // 0x2df570: 0x1200003c  beqz        $s0, . + 4 + (0x3C << 2)
label_2df574:
    if (ctx->pc == 0x2DF574u) {
        ctx->pc = 0x2DF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF570u;
        // 0x2df574: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF578u;
        goto label_2df578;
    }
    ctx->pc = 0x2DF570u;
    {
        const bool branch_taken_0x2df570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF570u;
        // 0x2df574: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df570) {
            ctx->pc = 0x2DF664u;
            goto label_2df664;
        }
    }
    ctx->pc = 0x2DF578u;
label_2df578:
    // 0x2df578: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df57c:
    // 0x2df57c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2df57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2df580:
    // 0x2df580: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df584:
    // 0x2df584: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df588:
    // 0x2df588: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df588u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df58c:
    // 0x2df58c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df590:
    // 0x2df590: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2df590u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2df594:
    // 0x2df594: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df598:
    // 0x2df598: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df59c:
    // 0x2df59c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df5a0:
    // 0x2df5a0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df5a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df5a4:
    // 0x2df5a4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_2df5a8:
    if (ctx->pc == 0x2DF5A8u) {
        ctx->pc = 0x2DF5ACu;
        goto label_2df5ac;
    }
    ctx->pc = 0x2DF5A4u;
    {
        const bool branch_taken_0x2df5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2df5a4) {
            ctx->pc = 0x2DF630u;
            goto label_2df630;
        }
    }
    ctx->pc = 0x2DF5ACu;
label_2df5ac:
    // 0x2df5ac: 0x10000025  b           . + 4 + (0x25 << 2)
label_2df5b0:
    if (ctx->pc == 0x2DF5B0u) {
        ctx->pc = 0x2DF5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5ACu;
        // 0x2df5b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5B4u;
        goto label_2df5b4;
    }
    ctx->pc = 0x2DF5ACu;
    {
        const bool branch_taken_0x2df5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5ACu;
        // 0x2df5b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df5ac) {
            ctx->pc = 0x2DF644u;
            goto label_2df644;
        }
    }
    ctx->pc = 0x2DF5B4u;
label_2df5b4:
    // 0x2df5b4: 0xc0c5bba  jal         func_316EE8
label_2df5b8:
    if (ctx->pc == 0x2DF5B8u) {
        ctx->pc = 0x2DF5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5B4u;
        // 0x2df5b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5BCu;
        goto label_2df5bc;
    }
    ctx->pc = 0x2DF5B4u;
    SET_GPR_U32(ctx, 31, 0x2DF5BCu);
    ctx->pc = 0x2DF5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5B4u;
    // 0x2df5b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF5B4u, 0x2DF5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5BCu;
label_2df5bc:
    // 0x2df5bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2df5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2df5c0:
    // 0x2df5c0: 0xc0c5bba  jal         func_316EE8
label_2df5c4:
    if (ctx->pc == 0x2DF5C4u) {
        ctx->pc = 0x2DF5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5C0u;
        // 0x2df5c4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5C8u;
        goto label_2df5c8;
    }
    ctx->pc = 0x2DF5C0u;
    SET_GPR_U32(ctx, 31, 0x2DF5C8u);
    ctx->pc = 0x2DF5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5C0u;
    // 0x2df5c4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF5C0u, 0x2DF5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5C8u;
label_2df5c8:
    // 0x2df5c8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x2df5c8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_2df5cc:
    // 0x2df5cc: 0xc1e0fe0  jal         func_783F80
label_2df5d0:
    if (ctx->pc == 0x2DF5D0u) {
        ctx->pc = 0x2DF5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5CCu;
        // 0x2df5d0: 0x4600a305  abs.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_ABS_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5D4u;
        goto label_2df5d4;
    }
    ctx->pc = 0x2DF5CCu;
    SET_GPR_U32(ctx, 31, 0x2DF5D4u);
    ctx->pc = 0x2DF5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5CCu;
    // 0x2df5d0: 0x4600a305  abs.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_ABS_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2DF5CCu, 0x2DF5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5D4u;
label_2df5d4:
    // 0x2df5d4: 0x3c010018  lui         $at, 0x18
    ctx->pc = 0x2df5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)24 << 16));
label_2df5d8:
    // 0x2df5d8: 0xdc258238  ld          $a1, -0x7DC8($at)
    ctx->pc = 0x2df5d8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 4294935096)));
label_2df5dc:
    // 0x2df5dc: 0xc1e0e66  jal         func_783998
label_2df5e0:
    if (ctx->pc == 0x2DF5E0u) {
        ctx->pc = 0x2DF5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5DCu;
        // 0x2df5e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5E4u;
        goto label_2df5e4;
    }
    ctx->pc = 0x2DF5DCu;
    SET_GPR_U32(ctx, 31, 0x2DF5E4u);
    ctx->pc = 0x2DF5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF5DCu;
    // 0x2df5e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x2DF5DCu, 0x2DF5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF5E4u;
label_2df5e4:
    // 0x2df5e4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2df5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2df5e8:
    // 0x2df5e8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2df5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2df5ec:
    // 0x2df5ec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2df5ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df5f0:
    // 0x2df5f0: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2df5f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2df5f4:
    // 0x2df5f4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2df5f8:
    if (ctx->pc == 0x2DF5F8u) {
        ctx->pc = 0x2DF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5F4u;
        // 0x2df5f8: 0x38710001  xori        $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF5FCu;
        goto label_2df5fc;
    }
    ctx->pc = 0x2DF5F4u;
    {
        const bool branch_taken_0x2df5f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF5F4u;
        // 0x2df5f8: 0x38710001  xori        $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df5f4) {
            ctx->pc = 0x2DF664u;
            goto label_2df664;
        }
    }
    ctx->pc = 0x2DF5FCu;
label_2df5fc:
    // 0x2df5fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df600:
    // 0x2df600: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2df600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2df604:
    // 0x2df604: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df608:
    // 0x2df608: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df60c:
    // 0x2df60c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df60cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df610:
    // 0x2df610: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df614:
    // 0x2df614: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2df614u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2df618:
    // 0x2df618: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df61c:
    // 0x2df61c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df620:
    // 0x2df620: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df624:
    // 0x2df624: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df628:
    // 0x2df628: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df62c:
    if (ctx->pc == 0x2DF62Cu) {
        ctx->pc = 0x2DF62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF628u;
        // 0x2df62c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF630u;
        goto label_2df630;
    }
    ctx->pc = 0x2DF628u;
    {
        const bool branch_taken_0x2df628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df628) {
            ctx->pc = 0x2DF62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF628u;
            // 0x2df62c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF644u;
            goto label_2df644;
        }
    }
    ctx->pc = 0x2DF630u;
label_2df630:
    // 0x2df630: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df634:
    // 0x2df634: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df638:
    // 0x2df638: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df63c:
    // 0x2df63c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df640:
    if (ctx->pc == 0x2DF640u) {
        ctx->pc = 0x2DF640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF63Cu;
        // 0x2df640: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF644u;
        goto label_2df644;
    }
    ctx->pc = 0x2DF63Cu;
    {
        const bool branch_taken_0x2df63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF63Cu;
        // 0x2df640: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df63c) {
            ctx->pc = 0x2DF658u;
            goto label_2df658;
        }
    }
    ctx->pc = 0x2DF644u;
label_2df644:
    // 0x2df644: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df648:
    // 0x2df648: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df64c:
    // 0x2df64c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df650:
    // 0x2df650: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df650u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df654:
    // 0x2df654: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df654u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df658:
    // 0x2df658: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2df658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2df65c:
    // 0x2df65c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2df660:
    if (ctx->pc == 0x2DF660u) {
        ctx->pc = 0x2DF660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF65Cu;
        // 0x2df660: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF664u;
        goto label_2df664;
    }
    ctx->pc = 0x2DF65Cu;
    {
        const bool branch_taken_0x2df65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF65Cu;
        // 0x2df660: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df65c) {
            ctx->pc = 0x2DF698u;
            goto label_2df698;
        }
    }
    ctx->pc = 0x2DF664u;
label_2df664:
    // 0x2df664: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df668:
    // 0x2df668: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df66c:
    // 0x2df66c: 0x40f809  jalr        $v0
label_2df670:
    if (ctx->pc == 0x2DF670u) {
        ctx->pc = 0x2DF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF66Cu;
        // 0x2df670: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF674u;
        goto label_2df674;
    }
    ctx->pc = 0x2DF66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF674u);
        ctx->pc = 0x2DF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF66Cu;
        // 0x2df670: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF66Cu, 0x2DF674u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF674u;
label_2df674:
    // 0x2df674: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df678:
    // 0x2df678: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2df678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2df67c:
    // 0x2df67c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df680:
    // 0x2df680: 0xc0ca318  jal         func_328C60
label_2df684:
    if (ctx->pc == 0x2DF684u) {
        ctx->pc = 0x2DF684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF680u;
        // 0x2df684: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF688u;
        goto label_2df688;
    }
    ctx->pc = 0x2DF680u;
    SET_GPR_U32(ctx, 31, 0x2DF688u);
    ctx->pc = 0x2DF684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF680u;
    // 0x2df684: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF680u, 0x2DF688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF688u;
label_2df688:
    // 0x2df688: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df68c:
    // 0x2df68c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2df68cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2df690:
    // 0x2df690: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2df690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2df694:
    // 0x2df694: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2df694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2df698:
    // 0x2df698: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df69c:
    // 0x2df69c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2df69cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2df6a0:
    // 0x2df6a0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2df6a4:
    if (ctx->pc == 0x2DF6A4u) {
        ctx->pc = 0x2DF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6A0u;
        // 0x2df6a4: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF6A8u;
        goto label_2df6a8;
    }
    ctx->pc = 0x2DF6A0u;
    {
        const bool branch_taken_0x2df6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6A0u;
        // 0x2df6a4: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df6a0) {
            ctx->pc = 0x2DF6F0u;
            goto label_2df6f0;
        }
    }
    ctx->pc = 0x2DF6A8u;
label_2df6a8:
    // 0x2df6a8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2df6a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2df6ac:
    // 0x2df6ac: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df6b0:
    // 0x2df6b0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2df6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df6b4:
    // 0x2df6b4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2df6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2df6b8:
    // 0x2df6b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df6bc:
    // 0x2df6bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2df6bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2df6c0:
    // 0x2df6c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2df6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2df6c4:
    // 0x2df6c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2df6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2df6c8:
    // 0x2df6c8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2df6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df6cc:
    // 0x2df6cc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2df6ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2df6d0:
    // 0x2df6d0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2df6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2df6d4:
    // 0x2df6d4: 0xa0f809  jalr        $a1
label_2df6d8:
    if (ctx->pc == 0x2DF6D8u) {
        ctx->pc = 0x2DF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6D4u;
        // 0x2df6d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF6DCu;
        goto label_2df6dc;
    }
    ctx->pc = 0x2DF6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DF6DCu);
        ctx->pc = 0x2DF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6D4u;
        // 0x2df6d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF6D4u, 0x2DF6DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF6DCu;
label_2df6dc:
    // 0x2df6dc: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2df6dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2df6e0:
    // 0x2df6e0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2df6e4:
    if (ctx->pc == 0x2DF6E4u) {
        ctx->pc = 0x2DF6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6E0u;
        // 0x2df6e4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF6E8u;
        goto label_2df6e8;
    }
    ctx->pc = 0x2DF6E0u;
    {
        const bool branch_taken_0x2df6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF6E0u;
        // 0x2df6e4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df6e0) {
            ctx->pc = 0x2DF6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2df6b0;
        }
    }
    ctx->pc = 0x2DF6E8u;
label_2df6e8:
    // 0x2df6e8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2df6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2df6ec:
    // 0x2df6ec: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2df6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2df6f0:
    // 0x2df6f0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2df6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df6f4:
    // 0x2df6f4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2df6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df6f8:
    // 0x2df6f8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2df6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df6fc:
    // 0x2df6fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df700:
    // 0x2df700: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2df700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2df704:
    // 0x2df704: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2df704u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2df708:
    // 0x2df708: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2df708u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2df70c:
    // 0x2df70c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2df70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2df710:
    // 0x2df710: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2df710u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2df714:
    // 0x2df714: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2df714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2df718:
    // 0x2df718: 0x60f809  jalr        $v1
label_2df71c:
    if (ctx->pc == 0x2DF71Cu) {
        ctx->pc = 0x2DF71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF718u;
        // 0x2df71c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF720u;
        goto label_2df720;
    }
    ctx->pc = 0x2DF718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DF720u);
        ctx->pc = 0x2DF71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF718u;
        // 0x2df71c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF718u, 0x2DF720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF720u;
label_2df720:
    // 0x2df720: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2df720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2df724:
    // 0x2df724: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2df724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2df728:
    // 0x2df728: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2df728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2df72c:
    // 0x2df72c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2df72cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2df730:
    // 0x2df730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2df730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2df734:
    // 0x2df734: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2df734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2df738:
    // 0x2df738: 0x3e00008  jr          $ra
label_2df73c:
    if (ctx->pc == 0x2DF73Cu) {
        ctx->pc = 0x2DF73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF738u;
        // 0x2df73c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF740u;
        goto label_fallthrough_0x2df738;
    }
    ctx->pc = 0x2DF738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF738u;
        // 0x2df73c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2df738:
    ctx->pc = 0x2DF740u;
}
