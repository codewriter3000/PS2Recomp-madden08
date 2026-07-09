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

// Function: FUN_003589c8
// Address: 0x3589c8 - 0x358cb4
void FUN_003589c8_0x3589c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003589c8_0x3589c8");
#endif

    switch (ctx->pc) {
        case 0x3589c8u: goto label_3589c8;
        case 0x3589ccu: goto label_3589cc;
        case 0x3589d0u: goto label_3589d0;
        case 0x3589d4u: goto label_3589d4;
        case 0x3589d8u: goto label_3589d8;
        case 0x3589dcu: goto label_3589dc;
        case 0x3589e0u: goto label_3589e0;
        case 0x3589e4u: goto label_3589e4;
        case 0x3589e8u: goto label_3589e8;
        case 0x3589ecu: goto label_3589ec;
        case 0x3589f0u: goto label_3589f0;
        case 0x3589f4u: goto label_3589f4;
        case 0x3589f8u: goto label_3589f8;
        case 0x3589fcu: goto label_3589fc;
        case 0x358a00u: goto label_358a00;
        case 0x358a04u: goto label_358a04;
        case 0x358a08u: goto label_358a08;
        case 0x358a0cu: goto label_358a0c;
        case 0x358a10u: goto label_358a10;
        case 0x358a14u: goto label_358a14;
        case 0x358a18u: goto label_358a18;
        case 0x358a1cu: goto label_358a1c;
        case 0x358a20u: goto label_358a20;
        case 0x358a24u: goto label_358a24;
        case 0x358a28u: goto label_358a28;
        case 0x358a2cu: goto label_358a2c;
        case 0x358a30u: goto label_358a30;
        case 0x358a34u: goto label_358a34;
        case 0x358a38u: goto label_358a38;
        case 0x358a3cu: goto label_358a3c;
        case 0x358a40u: goto label_358a40;
        case 0x358a44u: goto label_358a44;
        case 0x358a48u: goto label_358a48;
        case 0x358a4cu: goto label_358a4c;
        case 0x358a50u: goto label_358a50;
        case 0x358a54u: goto label_358a54;
        case 0x358a58u: goto label_358a58;
        case 0x358a5cu: goto label_358a5c;
        case 0x358a60u: goto label_358a60;
        case 0x358a64u: goto label_358a64;
        case 0x358a68u: goto label_358a68;
        case 0x358a6cu: goto label_358a6c;
        case 0x358a70u: goto label_358a70;
        case 0x358a74u: goto label_358a74;
        case 0x358a78u: goto label_358a78;
        case 0x358a7cu: goto label_358a7c;
        case 0x358a80u: goto label_358a80;
        case 0x358a84u: goto label_358a84;
        case 0x358a88u: goto label_358a88;
        case 0x358a8cu: goto label_358a8c;
        case 0x358a90u: goto label_358a90;
        case 0x358a94u: goto label_358a94;
        case 0x358a98u: goto label_358a98;
        case 0x358a9cu: goto label_358a9c;
        case 0x358aa0u: goto label_358aa0;
        case 0x358aa4u: goto label_358aa4;
        case 0x358aa8u: goto label_358aa8;
        case 0x358aacu: goto label_358aac;
        case 0x358ab0u: goto label_358ab0;
        case 0x358ab4u: goto label_358ab4;
        case 0x358ab8u: goto label_358ab8;
        case 0x358abcu: goto label_358abc;
        case 0x358ac0u: goto label_358ac0;
        case 0x358ac4u: goto label_358ac4;
        case 0x358ac8u: goto label_358ac8;
        case 0x358accu: goto label_358acc;
        case 0x358ad0u: goto label_358ad0;
        case 0x358ad4u: goto label_358ad4;
        case 0x358ad8u: goto label_358ad8;
        case 0x358adcu: goto label_358adc;
        case 0x358ae0u: goto label_358ae0;
        case 0x358ae4u: goto label_358ae4;
        case 0x358ae8u: goto label_358ae8;
        case 0x358aecu: goto label_358aec;
        case 0x358af0u: goto label_358af0;
        case 0x358af4u: goto label_358af4;
        case 0x358af8u: goto label_358af8;
        case 0x358afcu: goto label_358afc;
        case 0x358b00u: goto label_358b00;
        case 0x358b04u: goto label_358b04;
        case 0x358b08u: goto label_358b08;
        case 0x358b0cu: goto label_358b0c;
        case 0x358b10u: goto label_358b10;
        case 0x358b14u: goto label_358b14;
        case 0x358b18u: goto label_358b18;
        case 0x358b1cu: goto label_358b1c;
        case 0x358b20u: goto label_358b20;
        case 0x358b24u: goto label_358b24;
        case 0x358b28u: goto label_358b28;
        case 0x358b2cu: goto label_358b2c;
        case 0x358b30u: goto label_358b30;
        case 0x358b34u: goto label_358b34;
        case 0x358b38u: goto label_358b38;
        case 0x358b3cu: goto label_358b3c;
        case 0x358b40u: goto label_358b40;
        case 0x358b44u: goto label_358b44;
        case 0x358b48u: goto label_358b48;
        case 0x358b4cu: goto label_358b4c;
        case 0x358b50u: goto label_358b50;
        case 0x358b54u: goto label_358b54;
        case 0x358b58u: goto label_358b58;
        case 0x358b5cu: goto label_358b5c;
        case 0x358b60u: goto label_358b60;
        case 0x358b64u: goto label_358b64;
        case 0x358b68u: goto label_358b68;
        case 0x358b6cu: goto label_358b6c;
        case 0x358b70u: goto label_358b70;
        case 0x358b74u: goto label_358b74;
        case 0x358b78u: goto label_358b78;
        case 0x358b7cu: goto label_358b7c;
        case 0x358b80u: goto label_358b80;
        case 0x358b84u: goto label_358b84;
        case 0x358b88u: goto label_358b88;
        case 0x358b8cu: goto label_358b8c;
        case 0x358b90u: goto label_358b90;
        case 0x358b94u: goto label_358b94;
        case 0x358b98u: goto label_358b98;
        case 0x358b9cu: goto label_358b9c;
        case 0x358ba0u: goto label_358ba0;
        case 0x358ba4u: goto label_358ba4;
        case 0x358ba8u: goto label_358ba8;
        case 0x358bacu: goto label_358bac;
        case 0x358bb0u: goto label_358bb0;
        case 0x358bb4u: goto label_358bb4;
        case 0x358bb8u: goto label_358bb8;
        case 0x358bbcu: goto label_358bbc;
        case 0x358bc0u: goto label_358bc0;
        case 0x358bc4u: goto label_358bc4;
        case 0x358bc8u: goto label_358bc8;
        case 0x358bccu: goto label_358bcc;
        case 0x358bd0u: goto label_358bd0;
        case 0x358bd4u: goto label_358bd4;
        case 0x358bd8u: goto label_358bd8;
        case 0x358bdcu: goto label_358bdc;
        case 0x358be0u: goto label_358be0;
        case 0x358be4u: goto label_358be4;
        case 0x358be8u: goto label_358be8;
        case 0x358becu: goto label_358bec;
        case 0x358bf0u: goto label_358bf0;
        case 0x358bf4u: goto label_358bf4;
        case 0x358bf8u: goto label_358bf8;
        case 0x358bfcu: goto label_358bfc;
        case 0x358c00u: goto label_358c00;
        case 0x358c04u: goto label_358c04;
        case 0x358c08u: goto label_358c08;
        case 0x358c0cu: goto label_358c0c;
        case 0x358c10u: goto label_358c10;
        case 0x358c14u: goto label_358c14;
        case 0x358c18u: goto label_358c18;
        case 0x358c1cu: goto label_358c1c;
        case 0x358c20u: goto label_358c20;
        case 0x358c24u: goto label_358c24;
        case 0x358c28u: goto label_358c28;
        case 0x358c2cu: goto label_358c2c;
        case 0x358c30u: goto label_358c30;
        case 0x358c34u: goto label_358c34;
        case 0x358c38u: goto label_358c38;
        case 0x358c3cu: goto label_358c3c;
        case 0x358c40u: goto label_358c40;
        case 0x358c44u: goto label_358c44;
        case 0x358c48u: goto label_358c48;
        case 0x358c4cu: goto label_358c4c;
        case 0x358c50u: goto label_358c50;
        case 0x358c54u: goto label_358c54;
        case 0x358c58u: goto label_358c58;
        case 0x358c5cu: goto label_358c5c;
        case 0x358c60u: goto label_358c60;
        case 0x358c64u: goto label_358c64;
        case 0x358c68u: goto label_358c68;
        case 0x358c6cu: goto label_358c6c;
        case 0x358c70u: goto label_358c70;
        case 0x358c74u: goto label_358c74;
        case 0x358c78u: goto label_358c78;
        case 0x358c7cu: goto label_358c7c;
        case 0x358c80u: goto label_358c80;
        case 0x358c84u: goto label_358c84;
        case 0x358c88u: goto label_358c88;
        case 0x358c8cu: goto label_358c8c;
        case 0x358c90u: goto label_358c90;
        case 0x358c94u: goto label_358c94;
        case 0x358c98u: goto label_358c98;
        case 0x358c9cu: goto label_358c9c;
        case 0x358ca0u: goto label_358ca0;
        case 0x358ca4u: goto label_358ca4;
        case 0x358ca8u: goto label_358ca8;
        case 0x358cacu: goto label_358cac;
        case 0x358cb0u: goto label_358cb0;
        default: break;
    }

    ctx->pc = 0x3589c8u;

label_3589c8:
    // 0x3589c8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3589c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_3589cc:
    // 0x3589cc: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x3589ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_3589d0:
    // 0x3589d0: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x3589d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_3589d4:
    // 0x3589d4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3589d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3589d8:
    // 0x3589d8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x3589d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
label_3589dc:
    // 0x3589dc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3589dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3589e0:
    // 0x3589e0: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x3589e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
label_3589e4:
    // 0x3589e4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3589e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3589e8:
    // 0x3589e8: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3589e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_3589ec:
    // 0x3589ec: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x3589ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
label_3589f0:
    // 0x3589f0: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x3589f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
label_3589f4:
    // 0x3589f4: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x3589f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
label_3589f8:
    // 0x3589f8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x3589f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_3589fc:
    // 0x3589fc: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x3589fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_358a00:
    // 0x358a00: 0xc117170  jal         func_45C5C0
label_358a04:
    if (ctx->pc == 0x358A04u) {
        ctx->pc = 0x358A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A00u;
        // 0x358a04: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A08u;
        goto label_358a08;
    }
    ctx->pc = 0x358A00u;
    SET_GPR_U32(ctx, 31, 0x358A08u);
    ctx->pc = 0x358A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A00u;
    // 0x358a04: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358A00u, 0x358A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A08u;
label_358a08:
    // 0x358a08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x358a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358a0c:
    // 0x358a0c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x358a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_358a10:
    // 0x358a10: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x358a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_358a14:
    // 0x358a14: 0xc11600c  jal         func_458030
label_358a18:
    if (ctx->pc == 0x358A18u) {
        ctx->pc = 0x358A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A14u;
        // 0x358a18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A1Cu;
        goto label_358a1c;
    }
    ctx->pc = 0x358A14u;
    SET_GPR_U32(ctx, 31, 0x358A1Cu);
    ctx->pc = 0x358A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A14u;
    // 0x358a18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x358A14u, 0x358A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A1Cu;
label_358a1c:
    // 0x358a1c: 0xc117170  jal         func_45C5C0
label_358a20:
    if (ctx->pc == 0x358A20u) {
        ctx->pc = 0x358A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A1Cu;
        // 0x358a20: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A24u;
        goto label_358a24;
    }
    ctx->pc = 0x358A1Cu;
    SET_GPR_U32(ctx, 31, 0x358A24u);
    ctx->pc = 0x358A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A1Cu;
    // 0x358a20: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358A1Cu, 0x358A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A24u;
label_358a24:
    // 0x358a24: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x358a24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358a28:
    // 0x358a28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x358a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358a2c:
    // 0x358a2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358a30:
    // 0x358a30: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x358a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_358a34:
    // 0x358a34: 0xc11600c  jal         func_458030
label_358a38:
    if (ctx->pc == 0x358A38u) {
        ctx->pc = 0x358A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A34u;
        // 0x358a38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A3Cu;
        goto label_358a3c;
    }
    ctx->pc = 0x358A34u;
    SET_GPR_U32(ctx, 31, 0x358A3Cu);
    ctx->pc = 0x358A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A34u;
    // 0x358a38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x358A34u, 0x358A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A3Cu;
label_358a3c:
    // 0x358a3c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_358a40:
    if (ctx->pc == 0x358A40u) {
        ctx->pc = 0x358A44u;
        goto label_358a44;
    }
    ctx->pc = 0x358A3Cu;
    {
        const bool branch_taken_0x358a3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x358a3c) {
            ctx->pc = 0x358A5Cu;
            goto label_358a5c;
        }
    }
    ctx->pc = 0x358A44u;
label_358a44:
    // 0x358a44: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x358a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_358a48:
    // 0x358a48: 0xc116332  jal         func_458CC8
label_358a4c:
    if (ctx->pc == 0x358A4Cu) {
        ctx->pc = 0x358A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A48u;
        // 0x358a4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A50u;
        goto label_358a50;
    }
    ctx->pc = 0x358A48u;
    SET_GPR_U32(ctx, 31, 0x358A50u);
    ctx->pc = 0x358A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A48u;
    // 0x358a4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x358A48u, 0x358A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A50u;
label_358a50:
    // 0x358a50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x358a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_358a54:
    // 0x358a54: 0xc116332  jal         func_458CC8
label_358a58:
    if (ctx->pc == 0x358A58u) {
        ctx->pc = 0x358A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A54u;
        // 0x358a58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A5Cu;
        goto label_358a5c;
    }
    ctx->pc = 0x358A54u;
    SET_GPR_U32(ctx, 31, 0x358A5Cu);
    ctx->pc = 0x358A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A54u;
    // 0x358a58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x358A54u, 0x358A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A5Cu;
label_358a5c:
    // 0x358a5c: 0xc1171a0  jal         func_45C680
label_358a60:
    if (ctx->pc == 0x358A60u) {
        ctx->pc = 0x358A64u;
        goto label_358a64;
    }
    ctx->pc = 0x358A5Cu;
    SET_GPR_U32(ctx, 31, 0x358A64u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x358A5Cu, 0x358A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358A64u;
label_358a64:
    // 0x358a64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x358a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_358a68:
    // 0x358a68: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x358a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_358a6c:
    // 0x358a6c: 0x27a60084  addiu       $a2, $sp, 0x84
    ctx->pc = 0x358a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
label_358a70:
    // 0x358a70: 0x27a70088  addiu       $a3, $sp, 0x88
    ctx->pc = 0x358a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
label_358a74:
    // 0x358a74: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x358a74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_358a78:
    // 0x358a78: 0x27a8008c  addiu       $t0, $sp, 0x8C
    ctx->pc = 0x358a78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
label_358a7c:
    // 0x358a7c: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x358a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_358a80:
    // 0x358a80: 0x27a90090  addiu       $t1, $sp, 0x90
    ctx->pc = 0x358a80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_358a84:
    // 0x358a84: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x358a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_358a88:
    // 0x358a88: 0x27aa0094  addiu       $t2, $sp, 0x94
    ctx->pc = 0x358a88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_358a8c:
    // 0x358a8c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x358a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_358a90:
    // 0x358a90: 0x40f809  jalr        $v0
label_358a94:
    if (ctx->pc == 0x358A94u) {
        ctx->pc = 0x358A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A90u;
        // 0x358a94: 0x27ab0098  addiu       $t3, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358A98u;
        goto label_358a98;
    }
    ctx->pc = 0x358A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358A98u);
        ctx->pc = 0x358A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A90u;
        // 0x358a94: 0x27ab0098  addiu       $t3, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358A90u, 0x358A98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358A98u;
label_358a98:
    // 0x358a98: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x358a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_358a9c:
    // 0x358a9c: 0xc116332  jal         func_458CC8
label_358aa0:
    if (ctx->pc == 0x358AA0u) {
        ctx->pc = 0x358AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358A9Cu;
        // 0x358aa0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358AA4u;
        goto label_358aa4;
    }
    ctx->pc = 0x358A9Cu;
    SET_GPR_U32(ctx, 31, 0x358AA4u);
    ctx->pc = 0x358AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358A9Cu;
    // 0x358aa0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x358A9Cu, 0x358AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358AA4u;
label_358aa4:
    // 0x358aa4: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x358aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_358aa8:
    // 0x358aa8: 0xc116332  jal         func_458CC8
label_358aac:
    if (ctx->pc == 0x358AACu) {
        ctx->pc = 0x358AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AA8u;
        // 0x358aac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358AB0u;
        goto label_358ab0;
    }
    ctx->pc = 0x358AA8u;
    SET_GPR_U32(ctx, 31, 0x358AB0u);
    ctx->pc = 0x358AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358AA8u;
    // 0x358aac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x358AA8u, 0x358AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358AB0u;
label_358ab0:
    // 0x358ab0: 0xc117170  jal         func_45C5C0
label_358ab4:
    if (ctx->pc == 0x358AB4u) {
        ctx->pc = 0x358AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AB0u;
        // 0x358ab4: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358AB8u;
        goto label_358ab8;
    }
    ctx->pc = 0x358AB0u;
    SET_GPR_U32(ctx, 31, 0x358AB8u);
    ctx->pc = 0x358AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358AB0u;
    // 0x358ab4: 0x27b00060  addiu       $s0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358AB0u, 0x358AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358AB8u;
label_358ab8:
    // 0x358ab8: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x358ab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358abc:
    // 0x358abc: 0x24053000  addiu       $a1, $zero, 0x3000
    ctx->pc = 0x358abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
label_358ac0:
    // 0x358ac0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x358ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358ac4:
    // 0x358ac4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x358ac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358ac8:
    // 0x358ac8: 0xc11600c  jal         func_458030
label_358acc:
    if (ctx->pc == 0x358ACCu) {
        ctx->pc = 0x358ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AC8u;
        // 0x358acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358AD0u;
        goto label_358ad0;
    }
    ctx->pc = 0x358AC8u;
    SET_GPR_U32(ctx, 31, 0x358AD0u);
    ctx->pc = 0x358ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358AC8u;
    // 0x358acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x358AC8u, 0x358AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358AD0u;
label_358ad0:
    // 0x358ad0: 0xc115ad6  jal         func_456B58
label_358ad4:
    if (ctx->pc == 0x358AD4u) {
        ctx->pc = 0x358AD8u;
        goto label_358ad8;
    }
    ctx->pc = 0x358AD0u;
    SET_GPR_U32(ctx, 31, 0x358AD8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x358AD0u, 0x358AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358AD8u;
label_358ad8:
    // 0x358ad8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x358ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_358adc:
    // 0x358adc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x358adcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_358ae0:
    // 0x358ae0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x358ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_358ae4:
    // 0x358ae4: 0xa0f809  jalr        $a1
label_358ae8:
    if (ctx->pc == 0x358AE8u) {
        ctx->pc = 0x358AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AE4u;
        // 0x358ae8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358AECu;
        goto label_358aec;
    }
    ctx->pc = 0x358AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x358AECu);
        ctx->pc = 0x358AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AE4u;
        // 0x358ae8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358AE4u, 0x358AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358AECu;
label_358aec:
    // 0x358aec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x358aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_358af0:
    // 0x358af0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x358af0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_358af4:
    // 0x358af4: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x358af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_358af8:
    // 0x358af8: 0xa0f809  jalr        $a1
label_358afc:
    if (ctx->pc == 0x358AFCu) {
        ctx->pc = 0x358AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AF8u;
        // 0x358afc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B00u;
        goto label_358b00;
    }
    ctx->pc = 0x358AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x358B00u);
        ctx->pc = 0x358AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358AF8u;
        // 0x358afc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358AF8u, 0x358B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358B00u;
label_358b00:
    // 0x358b00: 0x8fa70084  lw          $a3, 0x84($sp)
    ctx->pc = 0x358b00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_358b04:
    // 0x358b04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x358b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358b08:
    // 0x358b08: 0x8fa80088  lw          $t0, 0x88($sp)
    ctx->pc = 0x358b08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_358b0c:
    // 0x358b0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358b10:
    // 0x358b10: 0x8faa0080  lw          $t2, 0x80($sp)
    ctx->pc = 0x358b10u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_358b14:
    // 0x358b14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358b18:
    // 0x358b18: 0x8fab008c  lw          $t3, 0x8C($sp)
    ctx->pc = 0x358b18u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_358b1c:
    // 0x358b1c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x358b1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358b20:
    // 0x358b20: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x358b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
label_358b24:
    // 0x358b24: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x358b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_358b28:
    // 0x358b28: 0xc0d2d8e  jal         func_34B638
label_358b2c:
    if (ctx->pc == 0x358B2Cu) {
        ctx->pc = 0x358B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B28u;
        // 0x358b2c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B30u;
        goto label_358b30;
    }
    ctx->pc = 0x358B28u;
    SET_GPR_U32(ctx, 31, 0x358B30u);
    ctx->pc = 0x358B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358B28u;
    // 0x358b2c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34B638u, 0x358B28u, 0x358B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B30u;
label_358b30:
    // 0x358b30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x358b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_358b34:
    // 0x358b34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358b38:
    // 0x358b38: 0x24a5fe50  addiu       $a1, $a1, -0x1B0
    ctx->pc = 0x358b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966864));
label_358b3c:
    // 0x358b3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358b40:
    // 0x358b40: 0xc1161a0  jal         func_458680
label_358b44:
    if (ctx->pc == 0x358B44u) {
        ctx->pc = 0x358B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B40u;
        // 0x358b44: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B48u;
        goto label_358b48;
    }
    ctx->pc = 0x358B40u;
    SET_GPR_U32(ctx, 31, 0x358B48u);
    ctx->pc = 0x358B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358B40u;
    // 0x358b44: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358B40u, 0x358B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B48u;
label_358b48:
    // 0x358b48: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_358b4c:
    if (ctx->pc == 0x358B4Cu) {
        ctx->pc = 0x358B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B48u;
        // 0x358b4c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B50u;
        goto label_358b50;
    }
    ctx->pc = 0x358B48u;
    {
        const bool branch_taken_0x358b48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x358B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B48u;
        // 0x358b4c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358b48) {
            ctx->pc = 0x358B60u;
            goto label_358b60;
        }
    }
    ctx->pc = 0x358B50u;
label_358b50:
    // 0x358b50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x358b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_358b54:
    // 0x358b54: 0x24a5fe70  addiu       $a1, $a1, -0x190
    ctx->pc = 0x358b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966896));
label_358b58:
    // 0x358b58: 0xc116110  jal         func_458440
label_358b5c:
    if (ctx->pc == 0x358B5Cu) {
        ctx->pc = 0x358B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B58u;
        // 0x358b5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B60u;
        goto label_358b60;
    }
    ctx->pc = 0x358B58u;
    SET_GPR_U32(ctx, 31, 0x358B60u);
    ctx->pc = 0x358B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358B58u;
    // 0x358b5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x358B58u, 0x358B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B60u;
label_358b60:
    // 0x358b60: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x358b60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_358b64:
    // 0x358b64: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_358b68:
    if (ctx->pc == 0x358B68u) {
        ctx->pc = 0x358B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B64u;
        // 0x358b68: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B6Cu;
        goto label_358b6c;
    }
    ctx->pc = 0x358B64u;
    {
        const bool branch_taken_0x358b64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x358B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B64u;
        // 0x358b68: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358b64) {
            ctx->pc = 0x358B7Cu;
            goto label_358b7c;
        }
    }
    ctx->pc = 0x358B6Cu;
label_358b6c:
    // 0x358b6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x358b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_358b70:
    // 0x358b70: 0x24a5e828  addiu       $a1, $a1, -0x17D8
    ctx->pc = 0x358b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961192));
label_358b74:
    // 0x358b74: 0xc1161a0  jal         func_458680
label_358b78:
    if (ctx->pc == 0x358B78u) {
        ctx->pc = 0x358B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B74u;
        // 0x358b78: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B7Cu;
        goto label_358b7c;
    }
    ctx->pc = 0x358B74u;
    SET_GPR_U32(ctx, 31, 0x358B7Cu);
    ctx->pc = 0x358B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358B74u;
    // 0x358b78: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358B74u, 0x358B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B7Cu;
label_358b7c:
    // 0x358b7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x358b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_358b80:
    // 0x358b80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x358b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_358b84:
    // 0x358b84: 0x24a5fd90  addiu       $a1, $a1, -0x270
    ctx->pc = 0x358b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966672));
label_358b88:
    // 0x358b88: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x358b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_358b8c:
    // 0x358b8c: 0xc1161a0  jal         func_458680
label_358b90:
    if (ctx->pc == 0x358B90u) {
        ctx->pc = 0x358B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358B8Cu;
        // 0x358b90: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358B94u;
        goto label_358b94;
    }
    ctx->pc = 0x358B8Cu;
    SET_GPR_U32(ctx, 31, 0x358B94u);
    ctx->pc = 0x358B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358B8Cu;
    // 0x358b90: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358B8Cu, 0x358B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B94u;
label_358b94:
    // 0x358b94: 0xc117230  jal         func_45C8C0
label_358b98:
    if (ctx->pc == 0x358B98u) {
        ctx->pc = 0x358B9Cu;
        goto label_358b9c;
    }
    ctx->pc = 0x358B94u;
    SET_GPR_U32(ctx, 31, 0x358B9Cu);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x358B94u, 0x358B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358B9Cu;
label_358b9c:
    // 0x358b9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x358b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_358ba0:
    // 0x358ba0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x358ba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_358ba4:
    // 0x358ba4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x358ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_358ba8:
    // 0x358ba8: 0xa0f809  jalr        $a1
label_358bac:
    if (ctx->pc == 0x358BACu) {
        ctx->pc = 0x358BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BA8u;
        // 0x358bac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BB0u;
        goto label_358bb0;
    }
    ctx->pc = 0x358BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x358BB0u);
        ctx->pc = 0x358BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BA8u;
        // 0x358bac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358BA8u, 0x358BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358BB0u;
label_358bb0:
    // 0x358bb0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x358bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_358bb4:
    // 0x358bb4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_358bb8:
    if (ctx->pc == 0x358BB8u) {
        ctx->pc = 0x358BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BB4u;
        // 0x358bb8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BBCu;
        goto label_358bbc;
    }
    ctx->pc = 0x358BB4u;
    {
        const bool branch_taken_0x358bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x358BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BB4u;
        // 0x358bb8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358bb4) {
            ctx->pc = 0x358BD8u;
            goto label_358bd8;
        }
    }
    ctx->pc = 0x358BBCu;
label_358bbc:
    // 0x358bbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x358bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_358bc0:
    // 0x358bc0: 0x24a5fe78  addiu       $a1, $a1, -0x188
    ctx->pc = 0x358bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966904));
label_358bc4:
    // 0x358bc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358bc8:
    // 0x358bc8: 0xc1161a0  jal         func_458680
label_358bcc:
    if (ctx->pc == 0x358BCCu) {
        ctx->pc = 0x358BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BC8u;
        // 0x358bcc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BD0u;
        goto label_358bd0;
    }
    ctx->pc = 0x358BC8u;
    SET_GPR_U32(ctx, 31, 0x358BD0u);
    ctx->pc = 0x358BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358BC8u;
    // 0x358bcc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358BC8u, 0x358BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358BD0u;
label_358bd0:
    // 0x358bd0: 0x10000007  b           . + 4 + (0x7 << 2)
label_358bd4:
    if (ctx->pc == 0x358BD4u) {
        ctx->pc = 0x358BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BD0u;
        // 0x358bd4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BD8u;
        goto label_358bd8;
    }
    ctx->pc = 0x358BD0u;
    {
        const bool branch_taken_0x358bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x358BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BD0u;
        // 0x358bd4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358bd0) {
            ctx->pc = 0x358BF0u;
            goto label_358bf0;
        }
    }
    ctx->pc = 0x358BD8u;
label_358bd8:
    // 0x358bd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x358bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_358bdc:
    // 0x358bdc: 0x24a5fe78  addiu       $a1, $a1, -0x188
    ctx->pc = 0x358bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966904));
label_358be0:
    // 0x358be0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x358be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_358be4:
    // 0x358be4: 0xc1161a0  jal         func_458680
label_358be8:
    if (ctx->pc == 0x358BE8u) {
        ctx->pc = 0x358BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BE4u;
        // 0x358be8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BECu;
        goto label_358bec;
    }
    ctx->pc = 0x358BE4u;
    SET_GPR_U32(ctx, 31, 0x358BECu);
    ctx->pc = 0x358BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358BE4u;
    // 0x358be8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358BE4u, 0x358BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358BECu;
label_358bec:
    // 0x358bec: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x358becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_358bf0:
    // 0x358bf0: 0xc116332  jal         func_458CC8
label_358bf4:
    if (ctx->pc == 0x358BF4u) {
        ctx->pc = 0x358BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BF0u;
        // 0x358bf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358BF8u;
        goto label_358bf8;
    }
    ctx->pc = 0x358BF0u;
    SET_GPR_U32(ctx, 31, 0x358BF8u);
    ctx->pc = 0x358BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358BF0u;
    // 0x358bf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x358BF0u, 0x358BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358BF8u;
label_358bf8:
    // 0x358bf8: 0xc0d2ef0  jal         func_34BBC0
label_358bfc:
    if (ctx->pc == 0x358BFCu) {
        ctx->pc = 0x358BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358BF8u;
        // 0x358bfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C00u;
        goto label_358c00;
    }
    ctx->pc = 0x358BF8u;
    SET_GPR_U32(ctx, 31, 0x358C00u);
    ctx->pc = 0x358BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358BF8u;
    // 0x358bfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BBC0u, 0x358BF8u, 0x358C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C00u;
label_358c00:
    // 0x358c00: 0xc117a02  jal         func_45E808
label_358c04:
    if (ctx->pc == 0x358C04u) {
        ctx->pc = 0x358C08u;
        goto label_358c08;
    }
    ctx->pc = 0x358C00u;
    SET_GPR_U32(ctx, 31, 0x358C08u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358C00u, 0x358C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C08u;
label_358c08:
    // 0x358c08: 0xc117170  jal         func_45C5C0
label_358c0c:
    if (ctx->pc == 0x358C0Cu) {
        ctx->pc = 0x358C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C08u;
        // 0x358c0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C10u;
        goto label_358c10;
    }
    ctx->pc = 0x358C08u;
    SET_GPR_U32(ctx, 31, 0x358C10u);
    ctx->pc = 0x358C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C08u;
    // 0x358c0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358C08u, 0x358C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C10u;
label_358c10:
    // 0x358c10: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358c10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358c14:
    // 0x358c14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x358c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358c18:
    // 0x358c18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358c1c:
    // 0x358c1c: 0xc115ce6  jal         func_457398
label_358c20:
    if (ctx->pc == 0x358C20u) {
        ctx->pc = 0x358C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C1Cu;
        // 0x358c20: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C24u;
        goto label_358c24;
    }
    ctx->pc = 0x358C1Cu;
    SET_GPR_U32(ctx, 31, 0x358C24u);
    ctx->pc = 0x358C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C1Cu;
    // 0x358c20: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x358C1Cu, 0x358C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C24u;
label_358c24:
    // 0x358c24: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x358c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_358c28:
    // 0x358c28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x358c28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358c2c:
    // 0x358c2c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x358c2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_358c30:
    // 0x358c30: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x358c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_358c34:
    // 0x358c34: 0x40f809  jalr        $v0
label_358c38:
    if (ctx->pc == 0x358C38u) {
        ctx->pc = 0x358C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C34u;
        // 0x358c38: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C3Cu;
        goto label_358c3c;
    }
    ctx->pc = 0x358C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358C3Cu);
        ctx->pc = 0x358C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C34u;
        // 0x358c38: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358C34u, 0x358C3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358C3Cu;
label_358c3c:
    // 0x358c3c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x358c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_358c40:
    // 0x358c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358c44:
    // 0x358c44: 0xc0d5466  jal         func_355198
label_358c48:
    if (ctx->pc == 0x358C48u) {
        ctx->pc = 0x358C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C44u;
        // 0x358c48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C4Cu;
        goto label_358c4c;
    }
    ctx->pc = 0x358C44u;
    SET_GPR_U32(ctx, 31, 0x358C4Cu);
    ctx->pc = 0x358C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C44u;
    // 0x358c48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x355198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x355198u, 0x358C44u, 0x358C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C4Cu;
label_358c4c:
    // 0x358c4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x358c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358c50:
    // 0x358c50: 0xc117a4c  jal         func_45E930
label_358c54:
    if (ctx->pc == 0x358C54u) {
        ctx->pc = 0x358C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C50u;
        // 0x358c54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C58u;
        goto label_358c58;
    }
    ctx->pc = 0x358C50u;
    SET_GPR_U32(ctx, 31, 0x358C58u);
    ctx->pc = 0x358C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C50u;
    // 0x358c54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x358C50u, 0x358C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C58u;
label_358c58:
    // 0x358c58: 0xc1197a2  jal         func_465E88
label_358c5c:
    if (ctx->pc == 0x358C5Cu) {
        ctx->pc = 0x358C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C58u;
        // 0x358c5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C60u;
        goto label_358c60;
    }
    ctx->pc = 0x358C58u;
    SET_GPR_U32(ctx, 31, 0x358C60u);
    ctx->pc = 0x358C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C58u;
    // 0x358c5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358C58u, 0x358C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C60u;
label_358c60:
    // 0x358c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x358c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358c64:
    // 0x358c64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x358c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_358c68:
    // 0x358c68: 0xc11608c  jal         func_458230
label_358c6c:
    if (ctx->pc == 0x358C6Cu) {
        ctx->pc = 0x358C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C68u;
        // 0x358c6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C70u;
        goto label_358c70;
    }
    ctx->pc = 0x358C68u;
    SET_GPR_U32(ctx, 31, 0x358C70u);
    ctx->pc = 0x358C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C68u;
    // 0x358c6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358C68u, 0x358C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C70u;
label_358c70:
    // 0x358c70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x358c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_358c74:
    // 0x358c74: 0xc11608c  jal         func_458230
label_358c78:
    if (ctx->pc == 0x358C78u) {
        ctx->pc = 0x358C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C74u;
        // 0x358c78: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C7Cu;
        goto label_358c7c;
    }
    ctx->pc = 0x358C74u;
    SET_GPR_U32(ctx, 31, 0x358C7Cu);
    ctx->pc = 0x358C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C74u;
    // 0x358c78: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358C74u, 0x358C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C7Cu;
label_358c7c:
    // 0x358c7c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x358c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_358c80:
    // 0x358c80: 0xc11608c  jal         func_458230
label_358c84:
    if (ctx->pc == 0x358C84u) {
        ctx->pc = 0x358C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358C80u;
        // 0x358c84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358C88u;
        goto label_358c88;
    }
    ctx->pc = 0x358C80u;
    SET_GPR_U32(ctx, 31, 0x358C88u);
    ctx->pc = 0x358C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358C80u;
    // 0x358c84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358C80u, 0x358C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358C88u;
label_358c88:
    // 0x358c88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x358c88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358c8c:
    // 0x358c8c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x358c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_358c90:
    // 0x358c90: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x358c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_358c94:
    // 0x358c94: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x358c94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_358c98:
    // 0x358c98: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x358c98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_358c9c:
    // 0x358c9c: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x358c9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_358ca0:
    // 0x358ca0: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x358ca0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_358ca4:
    // 0x358ca4: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x358ca4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_358ca8:
    // 0x358ca8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x358ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_358cac:
    // 0x358cac: 0x3e00008  jr          $ra
label_358cb0:
    if (ctx->pc == 0x358CB0u) {
        ctx->pc = 0x358CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358CACu;
        // 0x358cb0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358CB4u;
        goto label_fallthrough_0x358cac;
    }
    ctx->pc = 0x358CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358CACu;
        // 0x358cb0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x358cac:
    ctx->pc = 0x358CB4u;
}
