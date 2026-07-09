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

// Function: FUN_00356950
// Address: 0x356950 - 0x356b4c
void FUN_00356950_0x356950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00356950_0x356950");
#endif

    switch (ctx->pc) {
        case 0x356950u: goto label_356950;
        case 0x356954u: goto label_356954;
        case 0x356958u: goto label_356958;
        case 0x35695cu: goto label_35695c;
        case 0x356960u: goto label_356960;
        case 0x356964u: goto label_356964;
        case 0x356968u: goto label_356968;
        case 0x35696cu: goto label_35696c;
        case 0x356970u: goto label_356970;
        case 0x356974u: goto label_356974;
        case 0x356978u: goto label_356978;
        case 0x35697cu: goto label_35697c;
        case 0x356980u: goto label_356980;
        case 0x356984u: goto label_356984;
        case 0x356988u: goto label_356988;
        case 0x35698cu: goto label_35698c;
        case 0x356990u: goto label_356990;
        case 0x356994u: goto label_356994;
        case 0x356998u: goto label_356998;
        case 0x35699cu: goto label_35699c;
        case 0x3569a0u: goto label_3569a0;
        case 0x3569a4u: goto label_3569a4;
        case 0x3569a8u: goto label_3569a8;
        case 0x3569acu: goto label_3569ac;
        case 0x3569b0u: goto label_3569b0;
        case 0x3569b4u: goto label_3569b4;
        case 0x3569b8u: goto label_3569b8;
        case 0x3569bcu: goto label_3569bc;
        case 0x3569c0u: goto label_3569c0;
        case 0x3569c4u: goto label_3569c4;
        case 0x3569c8u: goto label_3569c8;
        case 0x3569ccu: goto label_3569cc;
        case 0x3569d0u: goto label_3569d0;
        case 0x3569d4u: goto label_3569d4;
        case 0x3569d8u: goto label_3569d8;
        case 0x3569dcu: goto label_3569dc;
        case 0x3569e0u: goto label_3569e0;
        case 0x3569e4u: goto label_3569e4;
        case 0x3569e8u: goto label_3569e8;
        case 0x3569ecu: goto label_3569ec;
        case 0x3569f0u: goto label_3569f0;
        case 0x3569f4u: goto label_3569f4;
        case 0x3569f8u: goto label_3569f8;
        case 0x3569fcu: goto label_3569fc;
        case 0x356a00u: goto label_356a00;
        case 0x356a04u: goto label_356a04;
        case 0x356a08u: goto label_356a08;
        case 0x356a0cu: goto label_356a0c;
        case 0x356a10u: goto label_356a10;
        case 0x356a14u: goto label_356a14;
        case 0x356a18u: goto label_356a18;
        case 0x356a1cu: goto label_356a1c;
        case 0x356a20u: goto label_356a20;
        case 0x356a24u: goto label_356a24;
        case 0x356a28u: goto label_356a28;
        case 0x356a2cu: goto label_356a2c;
        case 0x356a30u: goto label_356a30;
        case 0x356a34u: goto label_356a34;
        case 0x356a38u: goto label_356a38;
        case 0x356a3cu: goto label_356a3c;
        case 0x356a40u: goto label_356a40;
        case 0x356a44u: goto label_356a44;
        case 0x356a48u: goto label_356a48;
        case 0x356a4cu: goto label_356a4c;
        case 0x356a50u: goto label_356a50;
        case 0x356a54u: goto label_356a54;
        case 0x356a58u: goto label_356a58;
        case 0x356a5cu: goto label_356a5c;
        case 0x356a60u: goto label_356a60;
        case 0x356a64u: goto label_356a64;
        case 0x356a68u: goto label_356a68;
        case 0x356a6cu: goto label_356a6c;
        case 0x356a70u: goto label_356a70;
        case 0x356a74u: goto label_356a74;
        case 0x356a78u: goto label_356a78;
        case 0x356a7cu: goto label_356a7c;
        case 0x356a80u: goto label_356a80;
        case 0x356a84u: goto label_356a84;
        case 0x356a88u: goto label_356a88;
        case 0x356a8cu: goto label_356a8c;
        case 0x356a90u: goto label_356a90;
        case 0x356a94u: goto label_356a94;
        case 0x356a98u: goto label_356a98;
        case 0x356a9cu: goto label_356a9c;
        case 0x356aa0u: goto label_356aa0;
        case 0x356aa4u: goto label_356aa4;
        case 0x356aa8u: goto label_356aa8;
        case 0x356aacu: goto label_356aac;
        case 0x356ab0u: goto label_356ab0;
        case 0x356ab4u: goto label_356ab4;
        case 0x356ab8u: goto label_356ab8;
        case 0x356abcu: goto label_356abc;
        case 0x356ac0u: goto label_356ac0;
        case 0x356ac4u: goto label_356ac4;
        case 0x356ac8u: goto label_356ac8;
        case 0x356accu: goto label_356acc;
        case 0x356ad0u: goto label_356ad0;
        case 0x356ad4u: goto label_356ad4;
        case 0x356ad8u: goto label_356ad8;
        case 0x356adcu: goto label_356adc;
        case 0x356ae0u: goto label_356ae0;
        case 0x356ae4u: goto label_356ae4;
        case 0x356ae8u: goto label_356ae8;
        case 0x356aecu: goto label_356aec;
        case 0x356af0u: goto label_356af0;
        case 0x356af4u: goto label_356af4;
        case 0x356af8u: goto label_356af8;
        case 0x356afcu: goto label_356afc;
        case 0x356b00u: goto label_356b00;
        case 0x356b04u: goto label_356b04;
        case 0x356b08u: goto label_356b08;
        case 0x356b0cu: goto label_356b0c;
        case 0x356b10u: goto label_356b10;
        case 0x356b14u: goto label_356b14;
        case 0x356b18u: goto label_356b18;
        case 0x356b1cu: goto label_356b1c;
        case 0x356b20u: goto label_356b20;
        case 0x356b24u: goto label_356b24;
        case 0x356b28u: goto label_356b28;
        case 0x356b2cu: goto label_356b2c;
        case 0x356b30u: goto label_356b30;
        case 0x356b34u: goto label_356b34;
        case 0x356b38u: goto label_356b38;
        case 0x356b3cu: goto label_356b3c;
        case 0x356b40u: goto label_356b40;
        case 0x356b44u: goto label_356b44;
        case 0x356b48u: goto label_356b48;
        default: break;
    }

    ctx->pc = 0x356950u;

label_356950:
    // 0x356950: 0x27bdf750  addiu       $sp, $sp, -0x8B0
    ctx->pc = 0x356950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965072));
label_356954:
    // 0x356954: 0x3c027072  lui         $v0, 0x7072
    ctx->pc = 0x356954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28786 << 16));
label_356958:
    // 0x356958: 0x7fb008a0  sq          $s0, 0x8A0($sp)
    ctx->pc = 0x356958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 16));
label_35695c:
    // 0x35695c: 0x34426976  ori         $v0, $v0, 0x6976
    ctx->pc = 0x35695cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26998);
label_356960:
    // 0x356960: 0x7fb20880  sq          $s2, 0x880($sp)
    ctx->pc = 0x356960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2176), GPR_VEC(ctx, 18));
label_356964:
    // 0x356964: 0x7fb10890  sq          $s1, 0x890($sp)
    ctx->pc = 0x356964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2192), GPR_VEC(ctx, 17));
label_356968:
    // 0x356968: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x356968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35696c:
    // 0x35696c: 0x7fb30870  sq          $s3, 0x870($sp)
    ctx->pc = 0x35696cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2160), GPR_VEC(ctx, 19));
label_356970:
    // 0x356970: 0x7fb40860  sq          $s4, 0x860($sp)
    ctx->pc = 0x356970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2144), GPR_VEC(ctx, 20));
label_356974:
    // 0x356974: 0x7fb50850  sq          $s5, 0x850($sp)
    ctx->pc = 0x356974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2128), GPR_VEC(ctx, 21));
label_356978:
    // 0x356978: 0x7fb60840  sq          $s6, 0x840($sp)
    ctx->pc = 0x356978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2112), GPR_VEC(ctx, 22));
label_35697c:
    // 0x35697c: 0xffbf0830  sd          $ra, 0x830($sp)
    ctx->pc = 0x35697cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2096), GPR_U64(ctx, 31));
label_356980:
    // 0x356980: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x356980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_356984:
    // 0x356984: 0x14620067  bne         $v1, $v0, . + 4 + (0x67 << 2)
label_356988:
    if (ctx->pc == 0x356988u) {
        ctx->pc = 0x356988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356984u;
        // 0x356988: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35698Cu;
        goto label_35698c;
    }
    ctx->pc = 0x356984u;
    {
        const bool branch_taken_0x356984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x356988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356984u;
        // 0x356988: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356984) {
            ctx->pc = 0x356B24u;
            goto label_356b24;
        }
    }
    ctx->pc = 0x35698Cu;
label_35698c:
    // 0x35698c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x35698cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_356990:
    // 0x356990: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x356990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_356994:
    // 0x356994: 0x2456fdc0  addiu       $s6, $v0, -0x240
    ctx->pc = 0x356994u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966720));
label_356998:
    // 0x356998: 0xc0f7284  jal         func_3DCA10
label_35699c:
    if (ctx->pc == 0x35699Cu) {
        ctx->pc = 0x35699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356998u;
        // 0x35699c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569A0u;
        goto label_3569a0;
    }
    ctx->pc = 0x356998u;
    SET_GPR_U32(ctx, 31, 0x3569A0u);
    ctx->pc = 0x35699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356998u;
    // 0x35699c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356998u, 0x3569A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3569A0u;
label_3569a0:
    // 0x3569a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3569a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3569a4:
    // 0x3569a4: 0xc0f748c  jal         func_3DD230
label_3569a8:
    if (ctx->pc == 0x3569A8u) {
        ctx->pc = 0x3569A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569A4u;
        // 0x3569a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569ACu;
        goto label_3569ac;
    }
    ctx->pc = 0x3569A4u;
    SET_GPR_U32(ctx, 31, 0x3569ACu);
    ctx->pc = 0x3569A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3569A4u;
    // 0x3569a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3569A4u, 0x3569ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3569ACu;
label_3569ac:
    // 0x3569ac: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x3569acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
label_3569b0:
    // 0x3569b0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3569b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_3569b4:
    // 0x3569b4: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
label_3569b8:
    if (ctx->pc == 0x3569B8u) {
        ctx->pc = 0x3569B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569B4u;
        // 0x3569b8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569BCu;
        goto label_3569bc;
    }
    ctx->pc = 0x3569B4u;
    {
        const bool branch_taken_0x3569b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3569B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569B4u;
        // 0x3569b8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3569b4) {
            ctx->pc = 0x356B24u;
            goto label_356b24;
        }
    }
    ctx->pc = 0x3569BCu;
label_3569bc:
    // 0x3569bc: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3569bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3569c0:
    // 0x3569c0: 0x24a5fdb0  addiu       $a1, $a1, -0x250
    ctx->pc = 0x3569c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966704));
label_3569c4:
    // 0x3569c4: 0xc0f7284  jal         func_3DCA10
label_3569c8:
    if (ctx->pc == 0x3569C8u) {
        ctx->pc = 0x3569C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569C4u;
        // 0x3569c8: 0x26150078  addiu       $s5, $s0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569CCu;
        goto label_3569cc;
    }
    ctx->pc = 0x3569C4u;
    SET_GPR_U32(ctx, 31, 0x3569CCu);
    ctx->pc = 0x3569C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3569C4u;
    // 0x3569c8: 0x26150078  addiu       $s5, $s0, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3569C4u, 0x3569CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3569CCu;
label_3569cc:
    // 0x3569cc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3569ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3569d0:
    // 0x3569d0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3569d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3569d4:
    // 0x3569d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3569d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3569d8:
    // 0x3569d8: 0x2610fda0  addiu       $s0, $s0, -0x260
    ctx->pc = 0x3569d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966688));
label_3569dc:
    // 0x3569dc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3569dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3569e0:
    // 0x3569e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3569e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3569e4:
    // 0x3569e4: 0xc0f75f4  jal         func_3DD7D0
label_3569e8:
    if (ctx->pc == 0x3569E8u) {
        ctx->pc = 0x3569E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569E4u;
        // 0x3569e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569ECu;
        goto label_3569ec;
    }
    ctx->pc = 0x3569E4u;
    SET_GPR_U32(ctx, 31, 0x3569ECu);
    ctx->pc = 0x3569E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3569E4u;
    // 0x3569e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3569E4u, 0x3569ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3569ECu;
label_3569ec:
    // 0x3569ec: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3569ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3569f0:
    // 0x3569f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3569f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3569f4:
    // 0x3569f4: 0xc0f7284  jal         func_3DCA10
label_3569f8:
    if (ctx->pc == 0x3569F8u) {
        ctx->pc = 0x3569F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569F4u;
        // 0x3569f8: 0x24a5fdd0  addiu       $a1, $a1, -0x230 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569FCu;
        goto label_3569fc;
    }
    ctx->pc = 0x3569F4u;
    SET_GPR_U32(ctx, 31, 0x3569FCu);
    ctx->pc = 0x3569F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3569F4u;
    // 0x3569f8: 0x24a5fdd0  addiu       $a1, $a1, -0x230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3569F4u, 0x3569FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3569FCu;
label_3569fc:
    // 0x3569fc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x3569fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_356a00:
    // 0x356a00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x356a00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356a04:
    // 0x356a04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x356a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356a08:
    // 0x356a08: 0x24060404  addiu       $a2, $zero, 0x404
    ctx->pc = 0x356a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
label_356a0c:
    // 0x356a0c: 0xc0f75f4  jal         func_3DD7D0
label_356a10:
    if (ctx->pc == 0x356A10u) {
        ctx->pc = 0x356A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A0Cu;
        // 0x356a10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A14u;
        goto label_356a14;
    }
    ctx->pc = 0x356A0Cu;
    SET_GPR_U32(ctx, 31, 0x356A14u);
    ctx->pc = 0x356A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A0Cu;
    // 0x356a10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x356A0Cu, 0x356A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A14u;
label_356a14:
    // 0x356a14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x356a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_356a18:
    // 0x356a18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x356a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356a1c:
    // 0x356a1c: 0xc0f7284  jal         func_3DCA10
label_356a20:
    if (ctx->pc == 0x356A20u) {
        ctx->pc = 0x356A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A1Cu;
        // 0x356a20: 0x24a5fdd8  addiu       $a1, $a1, -0x228 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A24u;
        goto label_356a24;
    }
    ctx->pc = 0x356A1Cu;
    SET_GPR_U32(ctx, 31, 0x356A24u);
    ctx->pc = 0x356A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A1Cu;
    // 0x356a20: 0x24a5fdd8  addiu       $a1, $a1, -0x228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356A1Cu, 0x356A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A24u;
label_356a24:
    // 0x356a24: 0x27b30420  addiu       $s3, $sp, 0x420
    ctx->pc = 0x356a24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
label_356a28:
    // 0x356a28: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x356a28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356a2c:
    // 0x356a2c: 0x24060404  addiu       $a2, $zero, 0x404
    ctx->pc = 0x356a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
label_356a30:
    // 0x356a30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x356a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_356a34:
    // 0x356a34: 0xc0f75f4  jal         func_3DD7D0
label_356a38:
    if (ctx->pc == 0x356A38u) {
        ctx->pc = 0x356A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A34u;
        // 0x356a38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A3Cu;
        goto label_356a3c;
    }
    ctx->pc = 0x356A34u;
    SET_GPR_U32(ctx, 31, 0x356A3Cu);
    ctx->pc = 0x356A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A34u;
    // 0x356a38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x356A34u, 0x356A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A3Cu;
label_356a3c:
    // 0x356a3c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x356a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_356a40:
    // 0x356a40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x356a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356a44:
    // 0x356a44: 0xc0f7284  jal         func_3DCA10
label_356a48:
    if (ctx->pc == 0x356A48u) {
        ctx->pc = 0x356A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A44u;
        // 0x356a48: 0x24a5fde0  addiu       $a1, $a1, -0x220 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A4Cu;
        goto label_356a4c;
    }
    ctx->pc = 0x356A44u;
    SET_GPR_U32(ctx, 31, 0x356A4Cu);
    ctx->pc = 0x356A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A44u;
    // 0x356a48: 0x24a5fde0  addiu       $a1, $a1, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356A44u, 0x356A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A4Cu;
label_356a4c:
    // 0x356a4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x356a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356a50:
    // 0x356a50: 0xc0f73f0  jal         func_3DCFC0
label_356a54:
    if (ctx->pc == 0x356A54u) {
        ctx->pc = 0x356A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A50u;
        // 0x356a54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A58u;
        goto label_356a58;
    }
    ctx->pc = 0x356A50u;
    SET_GPR_U32(ctx, 31, 0x356A58u);
    ctx->pc = 0x356A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A50u;
    // 0x356a54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x356A50u, 0x356A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A58u;
label_356a58:
    // 0x356a58: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x356a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_356a5c:
    // 0x356a5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x356a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356a60:
    // 0x356a60: 0xc0f7284  jal         func_3DCA10
label_356a64:
    if (ctx->pc == 0x356A64u) {
        ctx->pc = 0x356A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A60u;
        // 0x356a64: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A68u;
        goto label_356a68;
    }
    ctx->pc = 0x356A60u;
    SET_GPR_U32(ctx, 31, 0x356A68u);
    ctx->pc = 0x356A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A60u;
    // 0x356a64: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356A60u, 0x356A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A68u;
label_356a68:
    // 0x356a68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x356a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356a6c:
    // 0x356a6c: 0xc0f73f0  jal         func_3DCFC0
label_356a70:
    if (ctx->pc == 0x356A70u) {
        ctx->pc = 0x356A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A6Cu;
        // 0x356a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A74u;
        goto label_356a74;
    }
    ctx->pc = 0x356A6Cu;
    SET_GPR_U32(ctx, 31, 0x356A74u);
    ctx->pc = 0x356A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A6Cu;
    // 0x356a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x356A6Cu, 0x356A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A74u;
label_356a74:
    // 0x356a74: 0xc117a02  jal         func_45E808
label_356a78:
    if (ctx->pc == 0x356A78u) {
        ctx->pc = 0x356A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A74u;
        // 0x356a78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A7Cu;
        goto label_356a7c;
    }
    ctx->pc = 0x356A74u;
    SET_GPR_U32(ctx, 31, 0x356A7Cu);
    ctx->pc = 0x356A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A74u;
    // 0x356a78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x356A74u, 0x356A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A7Cu;
label_356a7c:
    // 0x356a7c: 0xc117170  jal         func_45C5C0
label_356a80:
    if (ctx->pc == 0x356A80u) {
        ctx->pc = 0x356A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A7Cu;
        // 0x356a80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A84u;
        goto label_356a84;
    }
    ctx->pc = 0x356A7Cu;
    SET_GPR_U32(ctx, 31, 0x356A84u);
    ctx->pc = 0x356A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A7Cu;
    // 0x356a80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x356A7Cu, 0x356A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A84u;
label_356a84:
    // 0x356a84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x356a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356a88:
    // 0x356a88: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x356a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_356a8c:
    // 0x356a8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x356a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356a90:
    // 0x356a90: 0xc115ce6  jal         func_457398
label_356a94:
    if (ctx->pc == 0x356A94u) {
        ctx->pc = 0x356A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A90u;
        // 0x356a94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A98u;
        goto label_356a98;
    }
    ctx->pc = 0x356A90u;
    SET_GPR_U32(ctx, 31, 0x356A98u);
    ctx->pc = 0x356A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A90u;
    // 0x356a94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x356A90u, 0x356A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A98u;
label_356a98:
    // 0x356a98: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x356a98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356a9c:
    // 0x356a9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x356a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_356aa0:
    // 0x356aa0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x356aa0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356aa4:
    // 0x356aa4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x356aa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356aa8:
    // 0x356aa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x356aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356aac:
    // 0x356aac: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x356aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_356ab0:
    // 0x356ab0: 0xc0d6dde  jal         func_35B778
label_356ab4:
    if (ctx->pc == 0x356AB4u) {
        ctx->pc = 0x356AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356AB0u;
        // 0x356ab4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356AB8u;
        goto label_356ab8;
    }
    ctx->pc = 0x356AB0u;
    SET_GPR_U32(ctx, 31, 0x356AB8u);
    ctx->pc = 0x356AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356AB0u;
    // 0x356ab4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B778u, 0x356AB0u, 0x356AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356AB8u;
label_356ab8:
    // 0x356ab8: 0x2445003c  addiu       $a1, $v0, 0x3C
    ctx->pc = 0x356ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
label_356abc:
    // 0x356abc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x356abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_356ac0:
    // 0x356ac0: 0xc117a4c  jal         func_45E930
label_356ac4:
    if (ctx->pc == 0x356AC4u) {
        ctx->pc = 0x356AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356AC0u;
        // 0x356ac4: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356AC8u;
        goto label_356ac8;
    }
    ctx->pc = 0x356AC0u;
    SET_GPR_U32(ctx, 31, 0x356AC8u);
    ctx->pc = 0x356AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356AC0u;
    // 0x356ac4: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x356AC0u, 0x356AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356AC8u;
label_356ac8:
    // 0x356ac8: 0x2443ffc4  addiu       $v1, $v0, -0x3C
    ctx->pc = 0x356ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967236));
label_356acc:
    // 0x356acc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x356accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356ad0:
    // 0x356ad0: 0x8eb0000c  lw          $s0, 0xC($s5)
    ctx->pc = 0x356ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_356ad4:
    // 0x356ad4: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_356ad8:
    if (ctx->pc == 0x356AD8u) {
        ctx->pc = 0x356AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356AD4u;
        // 0x356ad8: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356ADCu;
        goto label_356adc;
    }
    ctx->pc = 0x356AD4u;
    {
        const bool branch_taken_0x356ad4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x356AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356AD4u;
        // 0x356ad8: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356ad4) {
            ctx->pc = 0x356B24u;
            goto label_356b24;
        }
    }
    ctx->pc = 0x356ADCu;
label_356adc:
    // 0x356adc: 0x24a2003c  addiu       $v0, $a1, 0x3C
    ctx->pc = 0x356adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
label_356ae0:
    // 0x356ae0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x356ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356ae4:
    // 0x356ae4: 0x45880b  movn        $s1, $v0, $a1
    ctx->pc = 0x356ae4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_356ae8:
    // 0x356ae8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x356ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_356aec:
    // 0x356aec: 0x0  nop
    ctx->pc = 0x356aecu;
    // NOP
label_356af0:
    // 0x356af0: 0xc117016  jal         func_45C058
label_356af4:
    if (ctx->pc == 0x356AF4u) {
        ctx->pc = 0x356AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356AF0u;
        // 0x356af4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356AF8u;
        goto label_356af8;
    }
    ctx->pc = 0x356AF0u;
    SET_GPR_U32(ctx, 31, 0x356AF8u);
    ctx->pc = 0x356AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356AF0u;
    // 0x356af4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x356AF0u, 0x356AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356AF8u;
label_356af8:
    // 0x356af8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x356af8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_356afc:
    // 0x356afc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x356afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_356b00:
    // 0x356b00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x356b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356b04:
    // 0x356b04: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x356b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_356b08:
    // 0x356b08: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x356b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_356b0c:
    // 0x356b0c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x356b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_356b10:
    // 0x356b10: 0x60f809  jalr        $v1
label_356b14:
    if (ctx->pc == 0x356B14u) {
        ctx->pc = 0x356B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B10u;
        // 0x356b14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356B18u;
        goto label_356b18;
    }
    ctx->pc = 0x356B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x356B18u);
        ctx->pc = 0x356B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B10u;
        // 0x356b14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356B10u, 0x356B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356B18u;
label_356b18:
    // 0x356b18: 0x290102b  sltu        $v0, $s4, $s0
    ctx->pc = 0x356b18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_356b1c:
    // 0x356b1c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_356b20:
    if (ctx->pc == 0x356B20u) {
        ctx->pc = 0x356B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B1Cu;
        // 0x356b20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356B24u;
        goto label_356b24;
    }
    ctx->pc = 0x356B1Cu;
    {
        const bool branch_taken_0x356b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x356B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B1Cu;
        // 0x356b20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356b1c) {
            ctx->pc = 0x356AF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_356af0;
        }
    }
    ctx->pc = 0x356B24u;
label_356b24:
    // 0x356b24: 0x7bb008a0  lq          $s0, 0x8A0($sp)
    ctx->pc = 0x356b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
label_356b28:
    // 0x356b28: 0x7bb10890  lq          $s1, 0x890($sp)
    ctx->pc = 0x356b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2192)));
label_356b2c:
    // 0x356b2c: 0x7bb20880  lq          $s2, 0x880($sp)
    ctx->pc = 0x356b2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2176)));
label_356b30:
    // 0x356b30: 0x7bb30870  lq          $s3, 0x870($sp)
    ctx->pc = 0x356b30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2160)));
label_356b34:
    // 0x356b34: 0x7bb40860  lq          $s4, 0x860($sp)
    ctx->pc = 0x356b34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2144)));
label_356b38:
    // 0x356b38: 0x7bb50850  lq          $s5, 0x850($sp)
    ctx->pc = 0x356b38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2128)));
label_356b3c:
    // 0x356b3c: 0x7bb60840  lq          $s6, 0x840($sp)
    ctx->pc = 0x356b3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2112)));
label_356b40:
    // 0x356b40: 0xdfbf0830  ld          $ra, 0x830($sp)
    ctx->pc = 0x356b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2096)));
label_356b44:
    // 0x356b44: 0x3e00008  jr          $ra
label_356b48:
    if (ctx->pc == 0x356B48u) {
        ctx->pc = 0x356B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B44u;
        // 0x356b48: 0x27bd08b0  addiu       $sp, $sp, 0x8B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356B4Cu;
        goto label_fallthrough_0x356b44;
    }
    ctx->pc = 0x356B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x356B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B44u;
        // 0x356b48: 0x27bd08b0  addiu       $sp, $sp, 0x8B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x356b44:
    ctx->pc = 0x356B4Cu;
}
