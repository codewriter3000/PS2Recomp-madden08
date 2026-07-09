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

// Function: sub_00310B58
// Address: 0x310b58 - 0x310da8
void sub_00310B58_0x310b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310B58_0x310b58");
#endif

    switch (ctx->pc) {
        case 0x310b58u: goto label_310b58;
        case 0x310b5cu: goto label_310b5c;
        case 0x310b60u: goto label_310b60;
        case 0x310b64u: goto label_310b64;
        case 0x310b68u: goto label_310b68;
        case 0x310b6cu: goto label_310b6c;
        case 0x310b70u: goto label_310b70;
        case 0x310b74u: goto label_310b74;
        case 0x310b78u: goto label_310b78;
        case 0x310b7cu: goto label_310b7c;
        case 0x310b80u: goto label_310b80;
        case 0x310b84u: goto label_310b84;
        case 0x310b88u: goto label_310b88;
        case 0x310b8cu: goto label_310b8c;
        case 0x310b90u: goto label_310b90;
        case 0x310b94u: goto label_310b94;
        case 0x310b98u: goto label_310b98;
        case 0x310b9cu: goto label_310b9c;
        case 0x310ba0u: goto label_310ba0;
        case 0x310ba4u: goto label_310ba4;
        case 0x310ba8u: goto label_310ba8;
        case 0x310bacu: goto label_310bac;
        case 0x310bb0u: goto label_310bb0;
        case 0x310bb4u: goto label_310bb4;
        case 0x310bb8u: goto label_310bb8;
        case 0x310bbcu: goto label_310bbc;
        case 0x310bc0u: goto label_310bc0;
        case 0x310bc4u: goto label_310bc4;
        case 0x310bc8u: goto label_310bc8;
        case 0x310bccu: goto label_310bcc;
        case 0x310bd0u: goto label_310bd0;
        case 0x310bd4u: goto label_310bd4;
        case 0x310bd8u: goto label_310bd8;
        case 0x310bdcu: goto label_310bdc;
        case 0x310be0u: goto label_310be0;
        case 0x310be4u: goto label_310be4;
        case 0x310be8u: goto label_310be8;
        case 0x310becu: goto label_310bec;
        case 0x310bf0u: goto label_310bf0;
        case 0x310bf4u: goto label_310bf4;
        case 0x310bf8u: goto label_310bf8;
        case 0x310bfcu: goto label_310bfc;
        case 0x310c00u: goto label_310c00;
        case 0x310c04u: goto label_310c04;
        case 0x310c08u: goto label_310c08;
        case 0x310c0cu: goto label_310c0c;
        case 0x310c10u: goto label_310c10;
        case 0x310c14u: goto label_310c14;
        case 0x310c18u: goto label_310c18;
        case 0x310c1cu: goto label_310c1c;
        case 0x310c20u: goto label_310c20;
        case 0x310c24u: goto label_310c24;
        case 0x310c28u: goto label_310c28;
        case 0x310c2cu: goto label_310c2c;
        case 0x310c30u: goto label_310c30;
        case 0x310c34u: goto label_310c34;
        case 0x310c38u: goto label_310c38;
        case 0x310c3cu: goto label_310c3c;
        case 0x310c40u: goto label_310c40;
        case 0x310c44u: goto label_310c44;
        case 0x310c48u: goto label_310c48;
        case 0x310c4cu: goto label_310c4c;
        case 0x310c50u: goto label_310c50;
        case 0x310c54u: goto label_310c54;
        case 0x310c58u: goto label_310c58;
        case 0x310c5cu: goto label_310c5c;
        case 0x310c60u: goto label_310c60;
        case 0x310c64u: goto label_310c64;
        case 0x310c68u: goto label_310c68;
        case 0x310c6cu: goto label_310c6c;
        case 0x310c70u: goto label_310c70;
        case 0x310c74u: goto label_310c74;
        case 0x310c78u: goto label_310c78;
        case 0x310c7cu: goto label_310c7c;
        case 0x310c80u: goto label_310c80;
        case 0x310c84u: goto label_310c84;
        case 0x310c88u: goto label_310c88;
        case 0x310c8cu: goto label_310c8c;
        case 0x310c90u: goto label_310c90;
        case 0x310c94u: goto label_310c94;
        case 0x310c98u: goto label_310c98;
        case 0x310c9cu: goto label_310c9c;
        case 0x310ca0u: goto label_310ca0;
        case 0x310ca4u: goto label_310ca4;
        case 0x310ca8u: goto label_310ca8;
        case 0x310cacu: goto label_310cac;
        case 0x310cb0u: goto label_310cb0;
        case 0x310cb4u: goto label_310cb4;
        case 0x310cb8u: goto label_310cb8;
        case 0x310cbcu: goto label_310cbc;
        case 0x310cc0u: goto label_310cc0;
        case 0x310cc4u: goto label_310cc4;
        case 0x310cc8u: goto label_310cc8;
        case 0x310cccu: goto label_310ccc;
        case 0x310cd0u: goto label_310cd0;
        case 0x310cd4u: goto label_310cd4;
        case 0x310cd8u: goto label_310cd8;
        case 0x310cdcu: goto label_310cdc;
        case 0x310ce0u: goto label_310ce0;
        case 0x310ce4u: goto label_310ce4;
        case 0x310ce8u: goto label_310ce8;
        case 0x310cecu: goto label_310cec;
        case 0x310cf0u: goto label_310cf0;
        case 0x310cf4u: goto label_310cf4;
        case 0x310cf8u: goto label_310cf8;
        case 0x310cfcu: goto label_310cfc;
        case 0x310d00u: goto label_310d00;
        case 0x310d04u: goto label_310d04;
        case 0x310d08u: goto label_310d08;
        case 0x310d0cu: goto label_310d0c;
        case 0x310d10u: goto label_310d10;
        case 0x310d14u: goto label_310d14;
        case 0x310d18u: goto label_310d18;
        case 0x310d1cu: goto label_310d1c;
        case 0x310d20u: goto label_310d20;
        case 0x310d24u: goto label_310d24;
        case 0x310d28u: goto label_310d28;
        case 0x310d2cu: goto label_310d2c;
        case 0x310d30u: goto label_310d30;
        case 0x310d34u: goto label_310d34;
        case 0x310d38u: goto label_310d38;
        case 0x310d3cu: goto label_310d3c;
        case 0x310d40u: goto label_310d40;
        case 0x310d44u: goto label_310d44;
        case 0x310d48u: goto label_310d48;
        case 0x310d4cu: goto label_310d4c;
        case 0x310d50u: goto label_310d50;
        case 0x310d54u: goto label_310d54;
        case 0x310d58u: goto label_310d58;
        case 0x310d5cu: goto label_310d5c;
        case 0x310d60u: goto label_310d60;
        case 0x310d64u: goto label_310d64;
        case 0x310d68u: goto label_310d68;
        case 0x310d6cu: goto label_310d6c;
        case 0x310d70u: goto label_310d70;
        case 0x310d74u: goto label_310d74;
        case 0x310d78u: goto label_310d78;
        case 0x310d7cu: goto label_310d7c;
        case 0x310d80u: goto label_310d80;
        case 0x310d84u: goto label_310d84;
        case 0x310d88u: goto label_310d88;
        case 0x310d8cu: goto label_310d8c;
        case 0x310d90u: goto label_310d90;
        case 0x310d94u: goto label_310d94;
        case 0x310d98u: goto label_310d98;
        case 0x310d9cu: goto label_310d9c;
        case 0x310da0u: goto label_310da0;
        case 0x310da4u: goto label_310da4;
        default: break;
    }

    ctx->pc = 0x310b58u;

label_310b58:
    // 0x310b58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x310b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_310b5c:
    // 0x310b5c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x310b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_310b60:
    // 0x310b60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x310b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_310b64:
    // 0x310b64: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x310b64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_310b68:
    // 0x310b68: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x310b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_310b6c:
    // 0x310b6c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x310b6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_310b70:
    // 0x310b70: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x310b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_310b74:
    // 0x310b74: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x310b74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_310b78:
    // 0x310b78: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x310b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_310b7c:
    // 0x310b7c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x310b7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_310b80:
    // 0x310b80: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x310b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_310b84:
    // 0x310b84: 0x1520c0  sll         $a0, $s5, 3
    ctx->pc = 0x310b84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
label_310b88:
    // 0x310b88: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x310b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_310b8c:
    // 0x310b8c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x310b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_310b90:
    // 0x310b90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x310b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_310b94:
    // 0x310b94: 0x8ec60004  lw          $a2, 0x4($s6)
    ctx->pc = 0x310b94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_310b98:
    // 0x310b98: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x310b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_310b9c:
    // 0x310b9c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310ba0:
    // 0x310ba0: 0x18400075  blez        $v0, . + 4 + (0x75 << 2)
label_310ba4:
    if (ctx->pc == 0x310BA4u) {
        ctx->pc = 0x310BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310BA0u;
        // 0x310ba4: 0x8e970004  lw          $s7, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310BA8u;
        goto label_310ba8;
    }
    ctx->pc = 0x310BA0u;
    {
        const bool branch_taken_0x310ba0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x310BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310BA0u;
        // 0x310ba4: 0x8e970004  lw          $s7, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310ba0) {
            ctx->pc = 0x310D78u;
            goto label_310d78;
        }
    }
    ctx->pc = 0x310BA8u;
label_310ba8:
    // 0x310ba8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x310ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_310bac:
    // 0x310bac: 0x0  nop
    ctx->pc = 0x310bacu;
    // NOP
label_310bb0:
    // 0x310bb0: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x310bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_310bb4:
    // 0x310bb4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x310bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_310bb8:
    // 0x310bb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x310bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_310bbc:
    // 0x310bbc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x310bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_310bc0:
    // 0x310bc0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x310bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_310bc4:
    // 0x310bc4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x310bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_310bc8:
    // 0x310bc8: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x310bc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_310bcc:
    // 0x310bcc: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
label_310bd0:
    if (ctx->pc == 0x310BD0u) {
        ctx->pc = 0x310BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310BCCu;
        // 0x310bd0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310BD4u;
        goto label_310bd4;
    }
    ctx->pc = 0x310BCCu;
    {
        const bool branch_taken_0x310bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310BCCu;
        // 0x310bd0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310bcc) {
            ctx->pc = 0x310D58u;
            goto label_310d58;
        }
    }
    ctx->pc = 0x310BD4u;
label_310bd4:
    // 0x310bd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x310bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_310bd8:
    // 0x310bd8: 0x2442a130  addiu       $v0, $v0, -0x5ED0
    ctx->pc = 0x310bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943024));
label_310bdc:
    // 0x310bdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x310bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_310be0:
    // 0x310be0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x310be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310be4:
    // 0x310be4: 0x800008  jr          $a0
label_310be8:
    if (ctx->pc == 0x310BE8u) {
        ctx->pc = 0x310BECu;
        goto label_310bec;
    }
    ctx->pc = 0x310BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x310BECu: goto label_310bec;
            case 0x310D24u: goto label_310d24;
            case 0x310D58u: goto label_310d58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310BE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x310BECu;
label_310bec:
    // 0x310bec: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x310becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_310bf0:
    // 0x310bf0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x310bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_310bf4:
    // 0x310bf4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x310bf4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_310bf8:
    // 0x310bf8: 0xc0c0ae0  jal         func_302B80
label_310bfc:
    if (ctx->pc == 0x310BFCu) {
        ctx->pc = 0x310BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310BF8u;
        // 0x310bfc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310C00u;
        goto label_310c00;
    }
    ctx->pc = 0x310BF8u;
    SET_GPR_U32(ctx, 31, 0x310C00u);
    ctx->pc = 0x310BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310BF8u;
    // 0x310bfc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302B80u, 0x310BF8u, 0x310C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310C00u;
label_310c00:
    // 0x310c00: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x310c00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_310c04:
    // 0x310c04: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x310c04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_310c08:
    // 0x310c08: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x310c08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_310c0c:
    // 0x310c0c: 0x10c70008  beq         $a2, $a3, . + 4 + (0x8 << 2)
label_310c10:
    if (ctx->pc == 0x310C10u) {
        ctx->pc = 0x310C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C0Cu;
        // 0x310c10: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310C14u;
        goto label_310c14;
    }
    ctx->pc = 0x310C0Cu;
    {
        const bool branch_taken_0x310c0c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x310C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C0Cu;
        // 0x310c10: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310c0c) {
            ctx->pc = 0x310C30u;
            goto label_310c30;
        }
    }
    ctx->pc = 0x310C14u;
label_310c14:
    // 0x310c14: 0x8ee40048  lw          $a0, 0x48($s7)
    ctx->pc = 0x310c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 72)));
label_310c18:
    // 0x310c18: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x310c18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_310c1c:
    // 0x310c1c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x310c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_310c20:
    // 0x310c20: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x310c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_310c24:
    // 0x310c24: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x310c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_310c28:
    // 0x310c28: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x310c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_310c2c:
    // 0x310c2c: 0x8cb20000  lw          $s2, 0x0($a1)
    ctx->pc = 0x310c2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_310c30:
    // 0x310c30: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x310c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_310c34:
    // 0x310c34: 0x5060002d  beql        $v1, $zero, . + 4 + (0x2D << 2)
label_310c38:
    if (ctx->pc == 0x310C38u) {
        ctx->pc = 0x310C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C34u;
        // 0x310c38: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310C3Cu;
        goto label_310c3c;
    }
    ctx->pc = 0x310C34u;
    {
        const bool branch_taken_0x310c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x310c34) {
            ctx->pc = 0x310C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310C34u;
            // 0x310c38: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310CECu;
            goto label_310cec;
        }
    }
    ctx->pc = 0x310C3Cu;
label_310c3c:
    // 0x310c3c: 0x54c7002b  bnel        $a2, $a3, . + 4 + (0x2B << 2)
label_310c40:
    if (ctx->pc == 0x310C40u) {
        ctx->pc = 0x310C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C3Cu;
        // 0x310c40: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310C44u;
        goto label_310c44;
    }
    ctx->pc = 0x310C3Cu;
    {
        const bool branch_taken_0x310c3c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x310c3c) {
            ctx->pc = 0x310C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310C3Cu;
            // 0x310c40: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310CECu;
            goto label_310cec;
        }
    }
    ctx->pc = 0x310C44u;
label_310c44:
    // 0x310c44: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x310c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_310c48:
    // 0x310c48: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x310c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_310c4c:
    // 0x310c4c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x310c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_310c50:
    // 0x310c50: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_310c54:
    if (ctx->pc == 0x310C54u) {
        ctx->pc = 0x310C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C50u;
        // 0x310c54: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310C58u;
        goto label_310c58;
    }
    ctx->pc = 0x310C50u;
    {
        const bool branch_taken_0x310c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x310C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C50u;
        // 0x310c54: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310c50) {
            ctx->pc = 0x310C5Cu;
            goto label_310c5c;
        }
    }
    ctx->pc = 0x310C58u;
label_310c58:
    // 0x310c58: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x310c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_310c5c:
    // 0x310c5c: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x310c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_310c60:
    // 0x310c60: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x310c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_310c64:
    // 0x310c64: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x310c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_310c68:
    // 0x310c68: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x310c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_310c6c:
    // 0x310c6c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x310c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_310c70:
    // 0x310c70: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_310c74:
    if (ctx->pc == 0x310C74u) {
        ctx->pc = 0x310C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C70u;
        // 0x310c74: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310C78u;
        goto label_310c78;
    }
    ctx->pc = 0x310C70u;
    {
        const bool branch_taken_0x310c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x310C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C70u;
        // 0x310c74: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310c70) {
            ctx->pc = 0x310C7Cu;
            goto label_310c7c;
        }
    }
    ctx->pc = 0x310C78u;
label_310c78:
    // 0x310c78: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x310c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_310c7c:
    // 0x310c7c: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x310c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_310c80:
    // 0x310c80: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x310c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_310c84:
    // 0x310c84: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x310c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_310c88:
    // 0x310c88: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x310c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
label_310c8c:
    // 0x310c8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_310c90:
    if (ctx->pc == 0x310C90u) {
        ctx->pc = 0x310C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C8Cu;
        // 0x310c90: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310C94u;
        goto label_310c94;
    }
    ctx->pc = 0x310C8Cu;
    {
        const bool branch_taken_0x310c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C8Cu;
        // 0x310c90: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310c8c) {
            ctx->pc = 0x310C9Cu;
            goto label_310c9c;
        }
    }
    ctx->pc = 0x310C94u;
label_310c94:
    // 0x310c94: 0x10000002  b           . + 4 + (0x2 << 2)
label_310c98:
    if (ctx->pc == 0x310C98u) {
        ctx->pc = 0x310C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C94u;
        // 0x310c98: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310C9Cu;
        goto label_310c9c;
    }
    ctx->pc = 0x310C94u;
    {
        const bool branch_taken_0x310c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310C94u;
        // 0x310c98: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310c94) {
            ctx->pc = 0x310CA0u;
            goto label_310ca0;
        }
    }
    ctx->pc = 0x310C9Cu;
label_310c9c:
    // 0x310c9c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x310c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_310ca0:
    // 0x310ca0: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x310ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_310ca4:
    // 0x310ca4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x310ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_310ca8:
    // 0x310ca8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x310ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_310cac:
    // 0x310cac: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x310cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_310cb0:
    // 0x310cb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_310cb4:
    if (ctx->pc == 0x310CB4u) {
        ctx->pc = 0x310CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310CB0u;
        // 0x310cb4: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310CB8u;
        goto label_310cb8;
    }
    ctx->pc = 0x310CB0u;
    {
        const bool branch_taken_0x310cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310CB0u;
        // 0x310cb4: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310cb0) {
            ctx->pc = 0x310CC0u;
            goto label_310cc0;
        }
    }
    ctx->pc = 0x310CB8u;
label_310cb8:
    // 0x310cb8: 0x10000002  b           . + 4 + (0x2 << 2)
label_310cbc:
    if (ctx->pc == 0x310CBCu) {
        ctx->pc = 0x310CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310CB8u;
        // 0x310cbc: 0xc620002c  lwc1        $f0, 0x2C($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x310CC0u;
        goto label_310cc0;
    }
    ctx->pc = 0x310CB8u;
    {
        const bool branch_taken_0x310cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310CB8u;
        // 0x310cbc: 0xc620002c  lwc1        $f0, 0x2C($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x310cb8) {
            ctx->pc = 0x310CC4u;
            goto label_310cc4;
        }
    }
    ctx->pc = 0x310CC0u;
label_310cc0:
    // 0x310cc0: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x310cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_310cc4:
    // 0x310cc4: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x310cc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
label_310cc8:
    // 0x310cc8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x310cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_310ccc:
    // 0x310ccc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x310cccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_310cd0:
    // 0x310cd0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x310cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_310cd4:
    // 0x310cd4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x310cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_310cd8:
    // 0x310cd8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x310cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_310cdc:
    // 0x310cdc: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x310cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_310ce0:
    // 0x310ce0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x310ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_310ce4:
    // 0x310ce4: 0x1000001c  b           . + 4 + (0x1C << 2)
label_310ce8:
    if (ctx->pc == 0x310CE8u) {
        ctx->pc = 0x310CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310CE4u;
        // 0x310ce8: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310CECu;
        goto label_310cec;
    }
    ctx->pc = 0x310CE4u;
    {
        const bool branch_taken_0x310ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310CE4u;
        // 0x310ce8: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310ce4) {
            ctx->pc = 0x310D58u;
            goto label_310d58;
        }
    }
    ctx->pc = 0x310CECu;
label_310cec:
    // 0x310cec: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x310cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_310cf0:
    // 0x310cf0: 0x40f809  jalr        $v0
label_310cf4:
    if (ctx->pc == 0x310CF4u) {
        ctx->pc = 0x310CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310CF0u;
        // 0x310cf4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310CF8u;
        goto label_310cf8;
    }
    ctx->pc = 0x310CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x310CF8u);
        ctx->pc = 0x310CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310CF0u;
        // 0x310cf4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310CF0u, 0x310CF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310CF8u;
label_310cf8:
    // 0x310cf8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x310cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_310cfc:
    // 0x310cfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x310cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_310d00:
    // 0x310d00: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x310d00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_310d04:
    // 0x310d04: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x310d04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_310d08:
    // 0x310d08: 0xc0c0a96  jal         func_302A58
label_310d0c:
    if (ctx->pc == 0x310D0Cu) {
        ctx->pc = 0x310D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D08u;
        // 0x310d0c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310D10u;
        goto label_310d10;
    }
    ctx->pc = 0x310D08u;
    SET_GPR_U32(ctx, 31, 0x310D10u);
    ctx->pc = 0x310D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310D08u;
    // 0x310d0c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302A58u, 0x310D08u, 0x310D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310D10u;
label_310d10:
    // 0x310d10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x310d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_310d14:
    // 0x310d14: 0xc0c0af4  jal         func_302BD0
label_310d18:
    if (ctx->pc == 0x310D18u) {
        ctx->pc = 0x310D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D14u;
        // 0x310d18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310D1Cu;
        goto label_310d1c;
    }
    ctx->pc = 0x310D14u;
    SET_GPR_U32(ctx, 31, 0x310D1Cu);
    ctx->pc = 0x310D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310D14u;
    // 0x310d18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302BD0u, 0x310D14u, 0x310D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310D1Cu;
label_310d1c:
    // 0x310d1c: 0x1000000f  b           . + 4 + (0xF << 2)
label_310d20:
    if (ctx->pc == 0x310D20u) {
        ctx->pc = 0x310D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D1Cu;
        // 0x310d20: 0x8ec60004  lw          $a2, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310D24u;
        goto label_310d24;
    }
    ctx->pc = 0x310D1Cu;
    {
        const bool branch_taken_0x310d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D1Cu;
        // 0x310d20: 0x8ec60004  lw          $a2, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310d1c) {
            ctx->pc = 0x310D5Cu;
            goto label_310d5c;
        }
    }
    ctx->pc = 0x310D24u;
label_310d24:
    // 0x310d24: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x310d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_310d28:
    // 0x310d28: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x310d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_310d2c:
    // 0x310d2c: 0x40f809  jalr        $v0
label_310d30:
    if (ctx->pc == 0x310D30u) {
        ctx->pc = 0x310D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D2Cu;
        // 0x310d30: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310D34u;
        goto label_310d34;
    }
    ctx->pc = 0x310D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x310D34u);
        ctx->pc = 0x310D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D2Cu;
        // 0x310d30: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310D2Cu, 0x310D34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310D34u;
label_310d34:
    // 0x310d34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x310d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_310d38:
    // 0x310d38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x310d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_310d3c:
    // 0x310d3c: 0x8ca70004  lw          $a3, 0x4($a1)
    ctx->pc = 0x310d3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_310d40:
    // 0x310d40: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x310d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_310d44:
    // 0x310d44: 0xc0c0a96  jal         func_302A58
label_310d48:
    if (ctx->pc == 0x310D48u) {
        ctx->pc = 0x310D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D44u;
        // 0x310d48: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310D4Cu;
        goto label_310d4c;
    }
    ctx->pc = 0x310D44u;
    SET_GPR_U32(ctx, 31, 0x310D4Cu);
    ctx->pc = 0x310D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310D44u;
    // 0x310d48: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302A58u, 0x310D44u, 0x310D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310D4Cu;
label_310d4c:
    // 0x310d4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x310d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_310d50:
    // 0x310d50: 0xc0c0af4  jal         func_302BD0
label_310d54:
    if (ctx->pc == 0x310D54u) {
        ctx->pc = 0x310D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D50u;
        // 0x310d54: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310D58u;
        goto label_310d58;
    }
    ctx->pc = 0x310D50u;
    SET_GPR_U32(ctx, 31, 0x310D58u);
    ctx->pc = 0x310D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310D50u;
    // 0x310d54: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302BD0u, 0x310D50u, 0x310D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310D58u;
label_310d58:
    // 0x310d58: 0x8ec60004  lw          $a2, 0x4($s6)
    ctx->pc = 0x310d58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_310d5c:
    // 0x310d5c: 0x1520c0  sll         $a0, $s5, 3
    ctx->pc = 0x310d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
label_310d60:
    // 0x310d60: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x310d60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_310d64:
    // 0x310d64: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x310d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_310d68:
    // 0x310d68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310d6c:
    // 0x310d6c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x310d6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_310d70:
    // 0x310d70: 0x5440ff8f  bnel        $v0, $zero, . + 4 + (-0x71 << 2)
label_310d74:
    if (ctx->pc == 0x310D74u) {
        ctx->pc = 0x310D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D70u;
        // 0x310d74: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310D78u;
        goto label_310d78;
    }
    ctx->pc = 0x310D70u;
    {
        const bool branch_taken_0x310d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310d70) {
            ctx->pc = 0x310D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310D70u;
            // 0x310d74: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310BB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_310bb0;
        }
    }
    ctx->pc = 0x310D78u;
label_310d78:
    // 0x310d78: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x310d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_310d7c:
    // 0x310d7c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x310d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_310d80:
    // 0x310d80: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x310d80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_310d84:
    // 0x310d84: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x310d84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_310d88:
    // 0x310d88: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x310d88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_310d8c:
    // 0x310d8c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x310d8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_310d90:
    // 0x310d90: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x310d90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_310d94:
    // 0x310d94: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x310d94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_310d98:
    // 0x310d98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x310d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_310d9c:
    // 0x310d9c: 0x3e00008  jr          $ra
label_310da0:
    if (ctx->pc == 0x310DA0u) {
        ctx->pc = 0x310DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D9Cu;
        // 0x310da0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310DA4u;
        goto label_310da4;
    }
    ctx->pc = 0x310D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310D9Cu;
        // 0x310da0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310DA4u;
label_310da4:
    // 0x310da4: 0x0  nop
    ctx->pc = 0x310da4u;
    // NOP
}
