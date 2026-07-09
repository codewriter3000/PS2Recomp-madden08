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

// Function: sub_003CF948
// Address: 0x3cf948 - 0x3cfbd0
void sub_003CF948_0x3cf948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CF948_0x3cf948");
#endif

    switch (ctx->pc) {
        case 0x3cf948u: goto label_3cf948;
        case 0x3cf94cu: goto label_3cf94c;
        case 0x3cf950u: goto label_3cf950;
        case 0x3cf954u: goto label_3cf954;
        case 0x3cf958u: goto label_3cf958;
        case 0x3cf95cu: goto label_3cf95c;
        case 0x3cf960u: goto label_3cf960;
        case 0x3cf964u: goto label_3cf964;
        case 0x3cf968u: goto label_3cf968;
        case 0x3cf96cu: goto label_3cf96c;
        case 0x3cf970u: goto label_3cf970;
        case 0x3cf974u: goto label_3cf974;
        case 0x3cf978u: goto label_3cf978;
        case 0x3cf97cu: goto label_3cf97c;
        case 0x3cf980u: goto label_3cf980;
        case 0x3cf984u: goto label_3cf984;
        case 0x3cf988u: goto label_3cf988;
        case 0x3cf98cu: goto label_3cf98c;
        case 0x3cf990u: goto label_3cf990;
        case 0x3cf994u: goto label_3cf994;
        case 0x3cf998u: goto label_3cf998;
        case 0x3cf99cu: goto label_3cf99c;
        case 0x3cf9a0u: goto label_3cf9a0;
        case 0x3cf9a4u: goto label_3cf9a4;
        case 0x3cf9a8u: goto label_3cf9a8;
        case 0x3cf9acu: goto label_3cf9ac;
        case 0x3cf9b0u: goto label_3cf9b0;
        case 0x3cf9b4u: goto label_3cf9b4;
        case 0x3cf9b8u: goto label_3cf9b8;
        case 0x3cf9bcu: goto label_3cf9bc;
        case 0x3cf9c0u: goto label_3cf9c0;
        case 0x3cf9c4u: goto label_3cf9c4;
        case 0x3cf9c8u: goto label_3cf9c8;
        case 0x3cf9ccu: goto label_3cf9cc;
        case 0x3cf9d0u: goto label_3cf9d0;
        case 0x3cf9d4u: goto label_3cf9d4;
        case 0x3cf9d8u: goto label_3cf9d8;
        case 0x3cf9dcu: goto label_3cf9dc;
        case 0x3cf9e0u: goto label_3cf9e0;
        case 0x3cf9e4u: goto label_3cf9e4;
        case 0x3cf9e8u: goto label_3cf9e8;
        case 0x3cf9ecu: goto label_3cf9ec;
        case 0x3cf9f0u: goto label_3cf9f0;
        case 0x3cf9f4u: goto label_3cf9f4;
        case 0x3cf9f8u: goto label_3cf9f8;
        case 0x3cf9fcu: goto label_3cf9fc;
        case 0x3cfa00u: goto label_3cfa00;
        case 0x3cfa04u: goto label_3cfa04;
        case 0x3cfa08u: goto label_3cfa08;
        case 0x3cfa0cu: goto label_3cfa0c;
        case 0x3cfa10u: goto label_3cfa10;
        case 0x3cfa14u: goto label_3cfa14;
        case 0x3cfa18u: goto label_3cfa18;
        case 0x3cfa1cu: goto label_3cfa1c;
        case 0x3cfa20u: goto label_3cfa20;
        case 0x3cfa24u: goto label_3cfa24;
        case 0x3cfa28u: goto label_3cfa28;
        case 0x3cfa2cu: goto label_3cfa2c;
        case 0x3cfa30u: goto label_3cfa30;
        case 0x3cfa34u: goto label_3cfa34;
        case 0x3cfa38u: goto label_3cfa38;
        case 0x3cfa3cu: goto label_3cfa3c;
        case 0x3cfa40u: goto label_3cfa40;
        case 0x3cfa44u: goto label_3cfa44;
        case 0x3cfa48u: goto label_3cfa48;
        case 0x3cfa4cu: goto label_3cfa4c;
        case 0x3cfa50u: goto label_3cfa50;
        case 0x3cfa54u: goto label_3cfa54;
        case 0x3cfa58u: goto label_3cfa58;
        case 0x3cfa5cu: goto label_3cfa5c;
        case 0x3cfa60u: goto label_3cfa60;
        case 0x3cfa64u: goto label_3cfa64;
        case 0x3cfa68u: goto label_3cfa68;
        case 0x3cfa6cu: goto label_3cfa6c;
        case 0x3cfa70u: goto label_3cfa70;
        case 0x3cfa74u: goto label_3cfa74;
        case 0x3cfa78u: goto label_3cfa78;
        case 0x3cfa7cu: goto label_3cfa7c;
        case 0x3cfa80u: goto label_3cfa80;
        case 0x3cfa84u: goto label_3cfa84;
        case 0x3cfa88u: goto label_3cfa88;
        case 0x3cfa8cu: goto label_3cfa8c;
        case 0x3cfa90u: goto label_3cfa90;
        case 0x3cfa94u: goto label_3cfa94;
        case 0x3cfa98u: goto label_3cfa98;
        case 0x3cfa9cu: goto label_3cfa9c;
        case 0x3cfaa0u: goto label_3cfaa0;
        case 0x3cfaa4u: goto label_3cfaa4;
        case 0x3cfaa8u: goto label_3cfaa8;
        case 0x3cfaacu: goto label_3cfaac;
        case 0x3cfab0u: goto label_3cfab0;
        case 0x3cfab4u: goto label_3cfab4;
        case 0x3cfab8u: goto label_3cfab8;
        case 0x3cfabcu: goto label_3cfabc;
        case 0x3cfac0u: goto label_3cfac0;
        case 0x3cfac4u: goto label_3cfac4;
        case 0x3cfac8u: goto label_3cfac8;
        case 0x3cfaccu: goto label_3cfacc;
        case 0x3cfad0u: goto label_3cfad0;
        case 0x3cfad4u: goto label_3cfad4;
        case 0x3cfad8u: goto label_3cfad8;
        case 0x3cfadcu: goto label_3cfadc;
        case 0x3cfae0u: goto label_3cfae0;
        case 0x3cfae4u: goto label_3cfae4;
        case 0x3cfae8u: goto label_3cfae8;
        case 0x3cfaecu: goto label_3cfaec;
        case 0x3cfaf0u: goto label_3cfaf0;
        case 0x3cfaf4u: goto label_3cfaf4;
        case 0x3cfaf8u: goto label_3cfaf8;
        case 0x3cfafcu: goto label_3cfafc;
        case 0x3cfb00u: goto label_3cfb00;
        case 0x3cfb04u: goto label_3cfb04;
        case 0x3cfb08u: goto label_3cfb08;
        case 0x3cfb0cu: goto label_3cfb0c;
        case 0x3cfb10u: goto label_3cfb10;
        case 0x3cfb14u: goto label_3cfb14;
        case 0x3cfb18u: goto label_3cfb18;
        case 0x3cfb1cu: goto label_3cfb1c;
        case 0x3cfb20u: goto label_3cfb20;
        case 0x3cfb24u: goto label_3cfb24;
        case 0x3cfb28u: goto label_3cfb28;
        case 0x3cfb2cu: goto label_3cfb2c;
        case 0x3cfb30u: goto label_3cfb30;
        case 0x3cfb34u: goto label_3cfb34;
        case 0x3cfb38u: goto label_3cfb38;
        case 0x3cfb3cu: goto label_3cfb3c;
        case 0x3cfb40u: goto label_3cfb40;
        case 0x3cfb44u: goto label_3cfb44;
        case 0x3cfb48u: goto label_3cfb48;
        case 0x3cfb4cu: goto label_3cfb4c;
        case 0x3cfb50u: goto label_3cfb50;
        case 0x3cfb54u: goto label_3cfb54;
        case 0x3cfb58u: goto label_3cfb58;
        case 0x3cfb5cu: goto label_3cfb5c;
        case 0x3cfb60u: goto label_3cfb60;
        case 0x3cfb64u: goto label_3cfb64;
        case 0x3cfb68u: goto label_3cfb68;
        case 0x3cfb6cu: goto label_3cfb6c;
        case 0x3cfb70u: goto label_3cfb70;
        case 0x3cfb74u: goto label_3cfb74;
        case 0x3cfb78u: goto label_3cfb78;
        case 0x3cfb7cu: goto label_3cfb7c;
        case 0x3cfb80u: goto label_3cfb80;
        case 0x3cfb84u: goto label_3cfb84;
        case 0x3cfb88u: goto label_3cfb88;
        case 0x3cfb8cu: goto label_3cfb8c;
        case 0x3cfb90u: goto label_3cfb90;
        case 0x3cfb94u: goto label_3cfb94;
        case 0x3cfb98u: goto label_3cfb98;
        case 0x3cfb9cu: goto label_3cfb9c;
        case 0x3cfba0u: goto label_3cfba0;
        case 0x3cfba4u: goto label_3cfba4;
        case 0x3cfba8u: goto label_3cfba8;
        case 0x3cfbacu: goto label_3cfbac;
        case 0x3cfbb0u: goto label_3cfbb0;
        case 0x3cfbb4u: goto label_3cfbb4;
        case 0x3cfbb8u: goto label_3cfbb8;
        case 0x3cfbbcu: goto label_3cfbbc;
        case 0x3cfbc0u: goto label_3cfbc0;
        case 0x3cfbc4u: goto label_3cfbc4;
        case 0x3cfbc8u: goto label_3cfbc8;
        case 0x3cfbccu: goto label_3cfbcc;
        default: break;
    }

    ctx->pc = 0x3cf948u;

label_3cf948:
    // 0x3cf948: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3cf948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3cf94c:
    // 0x3cf94c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3cf94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3cf950:
    // 0x3cf950: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3cf950u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf954:
    // 0x3cf954: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3cf954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3cf958:
    // 0x3cf958: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3cf958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3cf95c:
    // 0x3cf95c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cf95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cf960:
    // 0x3cf960: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3cf960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3cf964:
    // 0x3cf964: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3cf964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3cf968:
    // 0x3cf968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf96c:
    // 0x3cf96c: 0xc115cd0  jal         func_457340
label_3cf970:
    if (ctx->pc == 0x3CF970u) {
        ctx->pc = 0x3CF970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF96Cu;
        // 0x3cf970: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF974u;
        goto label_3cf974;
    }
    ctx->pc = 0x3CF96Cu;
    SET_GPR_U32(ctx, 31, 0x3CF974u);
    ctx->pc = 0x3CF970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF96Cu;
    // 0x3cf970: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CF96Cu, 0x3CF974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF974u;
label_3cf974:
    // 0x3cf974: 0xc1197a4  jal         func_465E90
label_3cf978:
    if (ctx->pc == 0x3CF978u) {
        ctx->pc = 0x3CF978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF974u;
        // 0x3cf978: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF97Cu;
        goto label_3cf97c;
    }
    ctx->pc = 0x3CF974u;
    SET_GPR_U32(ctx, 31, 0x3CF97Cu);
    ctx->pc = 0x3CF978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF974u;
    // 0x3cf978: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CF974u, 0x3CF97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF97Cu;
label_3cf97c:
    // 0x3cf97c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cf97cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cf980:
    // 0x3cf980: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cf980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cf984:
    // 0x3cf984: 0x24634258  addiu       $v1, $v1, 0x4258
    ctx->pc = 0x3cf984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16984));
label_3cf988:
    // 0x3cf988: 0x24424288  addiu       $v0, $v0, 0x4288
    ctx->pc = 0x3cf988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17032));
label_3cf98c:
    // 0x3cf98c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cf98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cf990:
    // 0x3cf990: 0xae70000c  sw          $s0, 0xC($s3)
    ctx->pc = 0x3cf990u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 16));
label_3cf994:
    // 0x3cf994: 0xae710010  sw          $s1, 0x10($s3)
    ctx->pc = 0x3cf994u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 17));
label_3cf998:
    // 0x3cf998: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3cf998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cf99c:
    // 0x3cf99c: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x3cf99cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_3cf9a0:
    // 0x3cf9a0: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x3cf9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_3cf9a4:
    // 0x3cf9a4: 0xc115d28  jal         func_4574A0
label_3cf9a8:
    if (ctx->pc == 0x3CF9A8u) {
        ctx->pc = 0x3CF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF9A4u;
        // 0x3cf9a8: 0xae650014  sw          $a1, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF9ACu;
        goto label_3cf9ac;
    }
    ctx->pc = 0x3CF9A4u;
    SET_GPR_U32(ctx, 31, 0x3CF9ACu);
    ctx->pc = 0x3CF9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF9A4u;
    // 0x3cf9a8: 0xae650014  sw          $a1, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CF9A4u, 0x3CF9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF9ACu;
label_3cf9ac:
    // 0x3cf9ac: 0x3c06003d  lui         $a2, 0x3D
    ctx->pc = 0x3cf9acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)61 << 16));
label_3cf9b0:
    // 0x3cf9b0: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x3cf9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3cf9b4:
    // 0x3cf9b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3cf9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cf9b8:
    // 0x3cf9b8: 0x24c6fad8  addiu       $a2, $a2, -0x528
    ctx->pc = 0x3cf9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965976));
label_3cf9bc:
    // 0x3cf9bc: 0xc0f9648  jal         func_3E5920
label_3cf9c0:
    if (ctx->pc == 0x3CF9C0u) {
        ctx->pc = 0x3CF9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF9BCu;
        // 0x3cf9c0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF9C4u;
        goto label_3cf9c4;
    }
    ctx->pc = 0x3CF9BCu;
    SET_GPR_U32(ctx, 31, 0x3CF9C4u);
    ctx->pc = 0x3CF9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF9BCu;
    // 0x3cf9c0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5920u, 0x3CF9BCu, 0x3CF9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF9C4u;
label_3cf9c4:
    // 0x3cf9c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3cf9c8:
    if (ctx->pc == 0x3CF9C8u) {
        ctx->pc = 0x3CF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF9C4u;
        // 0x3cf9c8: 0xae620018  sw          $v0, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF9CCu;
        goto label_3cf9cc;
    }
    ctx->pc = 0x3CF9C4u;
    {
        const bool branch_taken_0x3cf9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF9C4u;
        // 0x3cf9c8: 0xae620018  sw          $v0, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf9c4) {
            ctx->pc = 0x3CF9D0u;
            goto label_3cf9d0;
        }
    }
    ctx->pc = 0x3CF9CCu;
label_3cf9cc:
    // 0x3cf9cc: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x3cf9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
label_3cf9d0:
    // 0x3cf9d0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3cf9d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cf9d4:
    // 0x3cf9d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3cf9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cf9d8:
    // 0x3cf9d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3cf9d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cf9dc:
    // 0x3cf9dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3cf9dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cf9e0:
    // 0x3cf9e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3cf9e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf9e4:
    // 0x3cf9e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf9e8:
    // 0x3cf9e8: 0x3e00008  jr          $ra
label_3cf9ec:
    if (ctx->pc == 0x3CF9ECu) {
        ctx->pc = 0x3CF9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF9E8u;
        // 0x3cf9ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF9F0u;
        goto label_3cf9f0;
    }
    ctx->pc = 0x3CF9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF9E8u;
        // 0x3cf9ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF9F0u;
label_3cf9f0:
    // 0x3cf9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cf9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cf9f4:
    // 0x3cf9f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cf9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cf9f8:
    // 0x3cf9f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cf9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cf9fc:
    // 0x3cf9fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfa00:
    // 0x3cfa00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfa00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfa04:
    // 0x3cfa04: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3cfa04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cfa08:
    // 0x3cfa08: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cfa0c:
    if (ctx->pc == 0x3CFA0Cu) {
        ctx->pc = 0x3CFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA08u;
        // 0x3cfa0c: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA10u;
        goto label_3cfa10;
    }
    ctx->pc = 0x3CFA08u;
    {
        const bool branch_taken_0x3cfa08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA08u;
        // 0x3cfa0c: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfa08) {
            ctx->pc = 0x3CFA30u;
            goto label_3cfa30;
        }
    }
    ctx->pc = 0x3CFA10u;
label_3cfa10:
    // 0x3cfa10: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cfa10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cfa14:
    // 0x3cfa14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cfa14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfa18:
    // 0x3cfa18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cfa18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfa1c:
    // 0x3cfa1c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfa20:
    // 0x3cfa20: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfa20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfa24:
    // 0x3cfa24: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfa24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfa28:
    // 0x3cfa28: 0x60f809  jalr        $v1
label_3cfa2c:
    if (ctx->pc == 0x3CFA2Cu) {
        ctx->pc = 0x3CFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA28u;
        // 0x3cfa2c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA30u;
        goto label_3cfa30;
    }
    ctx->pc = 0x3CFA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFA30u);
        ctx->pc = 0x3CFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA28u;
        // 0x3cfa2c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFA28u, 0x3CFA30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFA30u;
label_3cfa30:
    // 0x3cfa30: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3cfa34:
    if (ctx->pc == 0x3CFA34u) {
        ctx->pc = 0x3CFA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA30u;
        // 0x3cfa34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA38u;
        goto label_3cfa38;
    }
    ctx->pc = 0x3CFA30u;
    {
        const bool branch_taken_0x3cfa30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CFA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA30u;
        // 0x3cfa34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfa30) {
            ctx->pc = 0x3CFA44u;
            goto label_3cfa44;
        }
    }
    ctx->pc = 0x3CFA38u;
label_3cfa38:
    // 0x3cfa38: 0xc115d3c  jal         func_4574F0
label_3cfa3c:
    if (ctx->pc == 0x3CFA3Cu) {
        ctx->pc = 0x3CFA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA38u;
        // 0x3cfa3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA40u;
        goto label_3cfa40;
    }
    ctx->pc = 0x3CFA38u;
    SET_GPR_U32(ctx, 31, 0x3CFA40u);
    ctx->pc = 0x3CFA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFA38u;
    // 0x3cfa3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFA38u, 0x3CFA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFA40u;
label_3cfa40:
    // 0x3cfa40: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cfa40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cfa44:
    // 0x3cfa44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cfa44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cfa48:
    // 0x3cfa48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cfa48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cfa4c:
    // 0x3cfa4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfa4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cfa50:
    // 0x3cfa50: 0x3e00008  jr          $ra
label_3cfa54:
    if (ctx->pc == 0x3CFA54u) {
        ctx->pc = 0x3CFA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA50u;
        // 0x3cfa54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA58u;
        goto label_3cfa58;
    }
    ctx->pc = 0x3CFA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA50u;
        // 0x3cfa54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFA58u;
label_3cfa58:
    // 0x3cfa58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cfa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cfa5c:
    // 0x3cfa5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cfa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cfa60:
    // 0x3cfa60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfa60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfa64:
    // 0x3cfa64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cfa64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfa68:
    // 0x3cfa68: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cfa68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cfa6c:
    // 0x3cfa6c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3cfa70:
    if (ctx->pc == 0x3CFA70u) {
        ctx->pc = 0x3CFA74u;
        goto label_3cfa74;
    }
    ctx->pc = 0x3CFA6Cu;
    {
        const bool branch_taken_0x3cfa6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cfa6c) {
            ctx->pc = 0x3CFA7Cu;
            goto label_3cfa7c;
        }
    }
    ctx->pc = 0x3CFA74u;
label_3cfa74:
    // 0x3cfa74: 0xc0f9a56  jal         func_3E6958
label_3cfa78:
    if (ctx->pc == 0x3CFA78u) {
        ctx->pc = 0x3CFA7Cu;
        goto label_3cfa7c;
    }
    ctx->pc = 0x3CFA74u;
    SET_GPR_U32(ctx, 31, 0x3CFA7Cu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CFA74u, 0x3CFA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFA7Cu;
label_3cfa7c:
    // 0x3cfa7c: 0xc115d3c  jal         func_4574F0
label_3cfa80:
    if (ctx->pc == 0x3CFA80u) {
        ctx->pc = 0x3CFA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA7Cu;
        // 0x3cfa80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA84u;
        goto label_3cfa84;
    }
    ctx->pc = 0x3CFA7Cu;
    SET_GPR_U32(ctx, 31, 0x3CFA84u);
    ctx->pc = 0x3CFA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFA7Cu;
    // 0x3cfa80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFA7Cu, 0x3CFA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFA84u;
label_3cfa84:
    // 0x3cfa84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cfa84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cfa88:
    // 0x3cfa88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfa88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cfa8c:
    // 0x3cfa8c: 0x3e00008  jr          $ra
label_3cfa90:
    if (ctx->pc == 0x3CFA90u) {
        ctx->pc = 0x3CFA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA8Cu;
        // 0x3cfa90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA94u;
        goto label_3cfa94;
    }
    ctx->pc = 0x3CFA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA8Cu;
        // 0x3cfa90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFA94u;
label_3cfa94:
    // 0x3cfa94: 0x0  nop
    ctx->pc = 0x3cfa94u;
    // NOP
label_3cfa98:
    // 0x3cfa98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cfa98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cfa9c:
    // 0x3cfa9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cfa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cfaa0:
    // 0x3cfaa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfaa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfaa4:
    // 0x3cfaa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cfaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfaa8:
    // 0x3cfaa8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cfaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cfaac:
    // 0x3cfaac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3cfab0:
    if (ctx->pc == 0x3CFAB0u) {
        ctx->pc = 0x3CFAB4u;
        goto label_3cfab4;
    }
    ctx->pc = 0x3CFAACu;
    {
        const bool branch_taken_0x3cfaac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cfaac) {
            ctx->pc = 0x3CFABCu;
            goto label_3cfabc;
        }
    }
    ctx->pc = 0x3CFAB4u;
label_3cfab4:
    // 0x3cfab4: 0xc0f9a56  jal         func_3E6958
label_3cfab8:
    if (ctx->pc == 0x3CFAB8u) {
        ctx->pc = 0x3CFABCu;
        goto label_3cfabc;
    }
    ctx->pc = 0x3CFAB4u;
    SET_GPR_U32(ctx, 31, 0x3CFABCu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CFAB4u, 0x3CFABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFABCu;
label_3cfabc:
    // 0x3cfabc: 0xc115d3c  jal         func_4574F0
label_3cfac0:
    if (ctx->pc == 0x3CFAC0u) {
        ctx->pc = 0x3CFAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFABCu;
        // 0x3cfac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFAC4u;
        goto label_3cfac4;
    }
    ctx->pc = 0x3CFABCu;
    SET_GPR_U32(ctx, 31, 0x3CFAC4u);
    ctx->pc = 0x3CFAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFABCu;
    // 0x3cfac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFABCu, 0x3CFAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFAC4u;
label_3cfac4:
    // 0x3cfac4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cfac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cfac8:
    // 0x3cfac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cfacc:
    // 0x3cfacc: 0x3e00008  jr          $ra
label_3cfad0:
    if (ctx->pc == 0x3CFAD0u) {
        ctx->pc = 0x3CFAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFACCu;
        // 0x3cfad0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFAD4u;
        goto label_3cfad4;
    }
    ctx->pc = 0x3CFACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFACCu;
        // 0x3cfad0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFAD4u;
label_3cfad4:
    // 0x3cfad4: 0x0  nop
    ctx->pc = 0x3cfad4u;
    // NOP
label_3cfad8:
    // 0x3cfad8: 0x27bdf520  addiu       $sp, $sp, -0xAE0
    ctx->pc = 0x3cfad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964512));
label_3cfadc:
    // 0x3cfadc: 0x7fb20ab0  sq          $s2, 0xAB0($sp)
    ctx->pc = 0x3cfadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2736), GPR_VEC(ctx, 18));
label_3cfae0:
    // 0x3cfae0: 0x7fb30aa0  sq          $s3, 0xAA0($sp)
    ctx->pc = 0x3cfae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2720), GPR_VEC(ctx, 19));
label_3cfae4:
    // 0x3cfae4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3cfae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfae8:
    // 0x3cfae8: 0x7fb00ad0  sq          $s0, 0xAD0($sp)
    ctx->pc = 0x3cfae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2768), GPR_VEC(ctx, 16));
label_3cfaec:
    // 0x3cfaec: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3cfaecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3cfaf0:
    // 0x3cfaf0: 0x7fb10ac0  sq          $s1, 0xAC0($sp)
    ctx->pc = 0x3cfaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2752), GPR_VEC(ctx, 17));
label_3cfaf4:
    // 0x3cfaf4: 0x14a00017  bnez        $a1, . + 4 + (0x17 << 2)
label_3cfaf8:
    if (ctx->pc == 0x3CFAF8u) {
        ctx->pc = 0x3CFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFAF4u;
        // 0x3cfaf8: 0xffbf0a90  sd          $ra, 0xA90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 2704), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFAFCu;
        goto label_3cfafc;
    }
    ctx->pc = 0x3CFAF4u;
    {
        const bool branch_taken_0x3cfaf4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFAF4u;
        // 0x3cfaf8: 0xffbf0a90  sd          $ra, 0xA90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 2704), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfaf4) {
            ctx->pc = 0x3CFB54u;
            goto label_3cfb54;
        }
    }
    ctx->pc = 0x3CFAFCu;
label_3cfafc:
    // 0x3cfafc: 0xc0f9696  jal         func_3E5A58
label_3cfb00:
    if (ctx->pc == 0x3CFB00u) {
        ctx->pc = 0x3CFB04u;
        goto label_3cfb04;
    }
    ctx->pc = 0x3CFAFCu;
    SET_GPR_U32(ctx, 31, 0x3CFB04u);
    ctx->pc = 0x3E5A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5A58u, 0x3CFAFCu, 0x3CFB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFB04u;
label_3cfb04:
    // 0x3cfb04: 0x8f834b38  lw          $v1, 0x4B38($gp)
    ctx->pc = 0x3cfb04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cfb08:
    // 0x3cfb08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cfb08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb0c:
    // 0x3cfb0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cfb0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb10:
    // 0x3cfb10: 0x8c71000c  lw          $s1, 0xC($v1)
    ctx->pc = 0x3cfb10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3cfb14:
    // 0x3cfb14: 0xc0f2f4a  jal         func_3CBD28
label_3cfb18:
    if (ctx->pc == 0x3CFB18u) {
        ctx->pc = 0x3CFB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB14u;
        // 0x3cfb18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB1Cu;
        goto label_3cfb1c;
    }
    ctx->pc = 0x3CFB14u;
    SET_GPR_U32(ctx, 31, 0x3CFB1Cu);
    ctx->pc = 0x3CFB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFB14u;
    // 0x3cfb18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD28u, 0x3CFB14u, 0x3CFB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFB1Cu;
label_3cfb1c:
    // 0x3cfb1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cfb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb20:
    // 0x3cfb20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cfb20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb24:
    // 0x3cfb24: 0xc0f9714  jal         func_3E5C50
label_3cfb28:
    if (ctx->pc == 0x3CFB28u) {
        ctx->pc = 0x3CFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB24u;
        // 0x3cfb28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB2Cu;
        goto label_3cfb2c;
    }
    ctx->pc = 0x3CFB24u;
    SET_GPR_U32(ctx, 31, 0x3CFB2Cu);
    ctx->pc = 0x3CFB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFB24u;
    // 0x3cfb28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5C50u, 0x3CFB24u, 0x3CFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFB2Cu;
label_3cfb2c:
    // 0x3cfb2c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_3cfb30:
    if (ctx->pc == 0x3CFB30u) {
        ctx->pc = 0x3CFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB2Cu;
        // 0x3cfb30: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB34u;
        goto label_3cfb34;
    }
    ctx->pc = 0x3CFB2Cu;
    {
        const bool branch_taken_0x3cfb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3cfb2c) {
            ctx->pc = 0x3CFB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CFB2Cu;
            // 0x3cfb30: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CFB4Cu;
            goto label_3cfb4c;
        }
    }
    ctx->pc = 0x3CFB34u;
label_3cfb34:
    // 0x3cfb34: 0xc0f34d2  jal         func_3CD348
label_3cfb38:
    if (ctx->pc == 0x3CFB38u) {
        ctx->pc = 0x3CFB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB34u;
        // 0x3cfb38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB3Cu;
        goto label_3cfb3c;
    }
    ctx->pc = 0x3CFB34u;
    SET_GPR_U32(ctx, 31, 0x3CFB3Cu);
    ctx->pc = 0x3CFB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFB34u;
    // 0x3cfb38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CD348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CD348u, 0x3CFB34u, 0x3CFB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFB3Cu;
label_3cfb3c:
    // 0x3cfb3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3cfb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb40:
    // 0x3cfb40: 0xc0f2b92  jal         func_3CAE48
label_3cfb44:
    if (ctx->pc == 0x3CFB44u) {
        ctx->pc = 0x3CFB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB40u;
        // 0x3cfb44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB48u;
        goto label_3cfb48;
    }
    ctx->pc = 0x3CFB40u;
    SET_GPR_U32(ctx, 31, 0x3CFB48u);
    ctx->pc = 0x3CFB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFB40u;
    // 0x3cfb44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CAE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CAE48u, 0x3CFB40u, 0x3CFB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFB48u;
label_3cfb48:
    // 0x3cfb48: 0x8e660010  lw          $a2, 0x10($s3)
    ctx->pc = 0x3cfb48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3cfb4c:
    // 0x3cfb4c: 0x1000000a  b           . + 4 + (0xA << 2)
label_3cfb50:
    if (ctx->pc == 0x3CFB50u) {
        ctx->pc = 0x3CFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB4Cu;
        // 0x3cfb50: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB54u;
        goto label_3cfb54;
    }
    ctx->pc = 0x3CFB4Cu;
    {
        const bool branch_taken_0x3cfb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB4Cu;
        // 0x3cfb50: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfb4c) {
            ctx->pc = 0x3CFB78u;
            goto label_3cfb78;
        }
    }
    ctx->pc = 0x3CFB54u;
label_3cfb54:
    // 0x3cfb54: 0x2402ffeb  addiu       $v0, $zero, -0x15
    ctx->pc = 0x3cfb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967275));
label_3cfb58:
    // 0x3cfb58: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
label_3cfb5c:
    if (ctx->pc == 0x3CFB5Cu) {
        ctx->pc = 0x3CFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB58u;
        // 0x3cfb5c: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB60u;
        goto label_3cfb60;
    }
    ctx->pc = 0x3CFB58u;
    {
        const bool branch_taken_0x3cfb58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB58u;
        // 0x3cfb5c: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfb58) {
            ctx->pc = 0x3CFB70u;
            goto label_3cfb70;
        }
    }
    ctx->pc = 0x3CFB60u;
label_3cfb60:
    // 0x3cfb60: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
label_3cfb64:
    if (ctx->pc == 0x3CFB64u) {
        ctx->pc = 0x3CFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB60u;
        // 0x3cfb64: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB68u;
        goto label_3cfb68;
    }
    ctx->pc = 0x3CFB60u;
    {
        const bool branch_taken_0x3cfb60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB60u;
        // 0x3cfb64: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfb60) {
            ctx->pc = 0x3CFB94u;
            goto label_3cfb94;
        }
    }
    ctx->pc = 0x3CFB68u;
label_3cfb68:
    // 0x3cfb68: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cfb6c:
    if (ctx->pc == 0x3CFB6Cu) {
        ctx->pc = 0x3CFB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB68u;
        // 0x3cfb6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB70u;
        goto label_3cfb70;
    }
    ctx->pc = 0x3CFB68u;
    {
        const bool branch_taken_0x3cfb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB68u;
        // 0x3cfb6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfb68) {
            ctx->pc = 0x3CFB78u;
            goto label_3cfb78;
        }
    }
    ctx->pc = 0x3CFB70u;
label_3cfb70:
    // 0x3cfb70: 0x8e660010  lw          $a2, 0x10($s3)
    ctx->pc = 0x3cfb70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3cfb74:
    // 0x3cfb74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cfb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cfb78:
    // 0x3cfb78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfb7c:
    // 0x3cfb7c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfb7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfb80:
    // 0x3cfb80: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfb84:
    // 0x3cfb84: 0x60f809  jalr        $v1
label_3cfb88:
    if (ctx->pc == 0x3CFB88u) {
        ctx->pc = 0x3CFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB84u;
        // 0x3cfb88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB8Cu;
        goto label_3cfb8c;
    }
    ctx->pc = 0x3CFB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFB8Cu);
        ctx->pc = 0x3CFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB84u;
        // 0x3cfb88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFB84u, 0x3CFB8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFB8Cu;
label_3cfb8c:
    // 0x3cfb8c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3cfb90:
    if (ctx->pc == 0x3CFB90u) {
        ctx->pc = 0x3CFB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB8Cu;
        // 0x3cfb90: 0xae600014  sw          $zero, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFB94u;
        goto label_3cfb94;
    }
    ctx->pc = 0x3CFB8Cu;
    {
        const bool branch_taken_0x3cfb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFB8Cu;
        // 0x3cfb90: 0xae600014  sw          $zero, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfb8c) {
            ctx->pc = 0x3CFBB0u;
            goto label_3cfbb0;
        }
    }
    ctx->pc = 0x3CFB94u;
label_3cfb94:
    // 0x3cfb94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cfb94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfb98:
    // 0x3cfb98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfb9c:
    // 0x3cfb9c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfb9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfba0:
    // 0x3cfba0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfba4:
    // 0x3cfba4: 0x60f809  jalr        $v1
label_3cfba8:
    if (ctx->pc == 0x3CFBA8u) {
        ctx->pc = 0x3CFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFBA4u;
        // 0x3cfba8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFBACu;
        goto label_3cfbac;
    }
    ctx->pc = 0x3CFBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFBACu);
        ctx->pc = 0x3CFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFBA4u;
        // 0x3cfba8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFBA4u, 0x3CFBACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFBACu;
label_3cfbac:
    // 0x3cfbac: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x3cfbacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
label_3cfbb0:
    // 0x3cfbb0: 0x7bb00ad0  lq          $s0, 0xAD0($sp)
    ctx->pc = 0x3cfbb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2768)));
label_3cfbb4:
    // 0x3cfbb4: 0x7bb10ac0  lq          $s1, 0xAC0($sp)
    ctx->pc = 0x3cfbb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2752)));
label_3cfbb8:
    // 0x3cfbb8: 0x7bb20ab0  lq          $s2, 0xAB0($sp)
    ctx->pc = 0x3cfbb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2736)));
label_3cfbbc:
    // 0x3cfbbc: 0x7bb30aa0  lq          $s3, 0xAA0($sp)
    ctx->pc = 0x3cfbbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2720)));
label_3cfbc0:
    // 0x3cfbc0: 0xdfbf0a90  ld          $ra, 0xA90($sp)
    ctx->pc = 0x3cfbc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2704)));
label_3cfbc4:
    // 0x3cfbc4: 0x3e00008  jr          $ra
label_3cfbc8:
    if (ctx->pc == 0x3CFBC8u) {
        ctx->pc = 0x3CFBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFBC4u;
        // 0x3cfbc8: 0x27bd0ae0  addiu       $sp, $sp, 0xAE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFBCCu;
        goto label_3cfbcc;
    }
    ctx->pc = 0x3CFBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFBC4u;
        // 0x3cfbc8: 0x27bd0ae0  addiu       $sp, $sp, 0xAE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2784));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFBCCu;
label_3cfbcc:
    // 0x3cfbcc: 0x0  nop
    ctx->pc = 0x3cfbccu;
    // NOP
}
