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

// Function: sub_00743BC0
// Address: 0x743bc0 - 0x743d70
void sub_00743BC0_0x743bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00743BC0_0x743bc0");
#endif

    switch (ctx->pc) {
        case 0x743bc0u: goto label_743bc0;
        case 0x743bc4u: goto label_743bc4;
        case 0x743bc8u: goto label_743bc8;
        case 0x743bccu: goto label_743bcc;
        case 0x743bd0u: goto label_743bd0;
        case 0x743bd4u: goto label_743bd4;
        case 0x743bd8u: goto label_743bd8;
        case 0x743bdcu: goto label_743bdc;
        case 0x743be0u: goto label_743be0;
        case 0x743be4u: goto label_743be4;
        case 0x743be8u: goto label_743be8;
        case 0x743becu: goto label_743bec;
        case 0x743bf0u: goto label_743bf0;
        case 0x743bf4u: goto label_743bf4;
        case 0x743bf8u: goto label_743bf8;
        case 0x743bfcu: goto label_743bfc;
        case 0x743c00u: goto label_743c00;
        case 0x743c04u: goto label_743c04;
        case 0x743c08u: goto label_743c08;
        case 0x743c0cu: goto label_743c0c;
        case 0x743c10u: goto label_743c10;
        case 0x743c14u: goto label_743c14;
        case 0x743c18u: goto label_743c18;
        case 0x743c1cu: goto label_743c1c;
        case 0x743c20u: goto label_743c20;
        case 0x743c24u: goto label_743c24;
        case 0x743c28u: goto label_743c28;
        case 0x743c2cu: goto label_743c2c;
        case 0x743c30u: goto label_743c30;
        case 0x743c34u: goto label_743c34;
        case 0x743c38u: goto label_743c38;
        case 0x743c3cu: goto label_743c3c;
        case 0x743c40u: goto label_743c40;
        case 0x743c44u: goto label_743c44;
        case 0x743c48u: goto label_743c48;
        case 0x743c4cu: goto label_743c4c;
        case 0x743c50u: goto label_743c50;
        case 0x743c54u: goto label_743c54;
        case 0x743c58u: goto label_743c58;
        case 0x743c5cu: goto label_743c5c;
        case 0x743c60u: goto label_743c60;
        case 0x743c64u: goto label_743c64;
        case 0x743c68u: goto label_743c68;
        case 0x743c6cu: goto label_743c6c;
        case 0x743c70u: goto label_743c70;
        case 0x743c74u: goto label_743c74;
        case 0x743c78u: goto label_743c78;
        case 0x743c7cu: goto label_743c7c;
        case 0x743c80u: goto label_743c80;
        case 0x743c84u: goto label_743c84;
        case 0x743c88u: goto label_743c88;
        case 0x743c8cu: goto label_743c8c;
        case 0x743c90u: goto label_743c90;
        case 0x743c94u: goto label_743c94;
        case 0x743c98u: goto label_743c98;
        case 0x743c9cu: goto label_743c9c;
        case 0x743ca0u: goto label_743ca0;
        case 0x743ca4u: goto label_743ca4;
        case 0x743ca8u: goto label_743ca8;
        case 0x743cacu: goto label_743cac;
        case 0x743cb0u: goto label_743cb0;
        case 0x743cb4u: goto label_743cb4;
        case 0x743cb8u: goto label_743cb8;
        case 0x743cbcu: goto label_743cbc;
        case 0x743cc0u: goto label_743cc0;
        case 0x743cc4u: goto label_743cc4;
        case 0x743cc8u: goto label_743cc8;
        case 0x743cccu: goto label_743ccc;
        case 0x743cd0u: goto label_743cd0;
        case 0x743cd4u: goto label_743cd4;
        case 0x743cd8u: goto label_743cd8;
        case 0x743cdcu: goto label_743cdc;
        case 0x743ce0u: goto label_743ce0;
        case 0x743ce4u: goto label_743ce4;
        case 0x743ce8u: goto label_743ce8;
        case 0x743cecu: goto label_743cec;
        case 0x743cf0u: goto label_743cf0;
        case 0x743cf4u: goto label_743cf4;
        case 0x743cf8u: goto label_743cf8;
        case 0x743cfcu: goto label_743cfc;
        case 0x743d00u: goto label_743d00;
        case 0x743d04u: goto label_743d04;
        case 0x743d08u: goto label_743d08;
        case 0x743d0cu: goto label_743d0c;
        case 0x743d10u: goto label_743d10;
        case 0x743d14u: goto label_743d14;
        case 0x743d18u: goto label_743d18;
        case 0x743d1cu: goto label_743d1c;
        case 0x743d20u: goto label_743d20;
        case 0x743d24u: goto label_743d24;
        case 0x743d28u: goto label_743d28;
        case 0x743d2cu: goto label_743d2c;
        case 0x743d30u: goto label_743d30;
        case 0x743d34u: goto label_743d34;
        case 0x743d38u: goto label_743d38;
        case 0x743d3cu: goto label_743d3c;
        case 0x743d40u: goto label_743d40;
        case 0x743d44u: goto label_743d44;
        case 0x743d48u: goto label_743d48;
        case 0x743d4cu: goto label_743d4c;
        case 0x743d50u: goto label_743d50;
        case 0x743d54u: goto label_743d54;
        case 0x743d58u: goto label_743d58;
        case 0x743d5cu: goto label_743d5c;
        case 0x743d60u: goto label_743d60;
        case 0x743d64u: goto label_743d64;
        case 0x743d68u: goto label_743d68;
        case 0x743d6cu: goto label_743d6c;
        default: break;
    }

    ctx->pc = 0x743bc0u;

label_743bc0:
    // 0x743bc0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x743bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
label_743bc4:
    // 0x743bc4: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x743bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
label_743bc8:
    // 0x743bc8: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x743bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_743bcc:
    // 0x743bcc: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x743bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
label_743bd0:
    // 0x743bd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x743bd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_743bd4:
    // 0x743bd4: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x743bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
label_743bd8:
    // 0x743bd8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x743bd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_743bdc:
    // 0x743bdc: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x743bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
label_743be0:
    // 0x743be0: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x743be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
label_743be4:
    // 0x743be4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x743be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_743be8:
    // 0x743be8: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x743be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
label_743bec:
    // 0x743bec: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x743becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_743bf0:
    // 0x743bf0: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x743bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_743bf4:
    // 0x743bf4: 0xc1d093a  jal         func_7424E8
label_743bf8:
    if (ctx->pc == 0x743BF8u) {
        ctx->pc = 0x743BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743BF4u;
        // 0x743bf8: 0x27a80104  addiu       $t0, $sp, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743BFCu;
        goto label_743bfc;
    }
    ctx->pc = 0x743BF4u;
    SET_GPR_U32(ctx, 31, 0x743BFCu);
    ctx->pc = 0x743BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743BF4u;
    // 0x743bf8: 0x27a80104  addiu       $t0, $sp, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7424E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7424E8u, 0x743BF4u, 0x743BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743BFCu;
label_743bfc:
    // 0x743bfc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x743bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_743c00:
    // 0x743c00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x743c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_743c04:
    // 0x743c04: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x743c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_743c08:
    // 0x743c08: 0xafa00108  sw          $zero, 0x108($sp)
    ctx->pc = 0x743c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
label_743c0c:
    // 0x743c0c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x743c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_743c10:
    // 0x743c10: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_743c14:
    if (ctx->pc == 0x743C14u) {
        ctx->pc = 0x743C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743C10u;
        // 0x743c14: 0xafa0010c  sw          $zero, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743C18u;
        goto label_743c18;
    }
    ctx->pc = 0x743C10u;
    {
        const bool branch_taken_0x743c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x743C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743C10u;
        // 0x743c14: 0xafa0010c  sw          $zero, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743c10) {
            ctx->pc = 0x743C24u;
            goto label_743c24;
        }
    }
    ctx->pc = 0x743C18u;
label_743c18:
    // 0x743c18: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x743c18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_743c1c:
    // 0x743c1c: 0x10000003  b           . + 4 + (0x3 << 2)
label_743c20:
    if (ctx->pc == 0x743C20u) {
        ctx->pc = 0x743C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743C1Cu;
        // 0x743c20: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743C24u;
        goto label_743c24;
    }
    ctx->pc = 0x743C1Cu;
    {
        const bool branch_taken_0x743c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x743C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743C1Cu;
        // 0x743c20: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743c1c) {
            ctx->pc = 0x743C2Cu;
            goto label_743c2c;
        }
    }
    ctx->pc = 0x743C24u;
label_743c24:
    // 0x743c24: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x743c24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_743c28:
    // 0x743c28: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x743c28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_743c2c:
    // 0x743c2c: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x743c2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_743c30:
    // 0x743c30: 0x8faa0100  lw          $t2, 0x100($sp)
    ctx->pc = 0x743c30u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_743c34:
    // 0x743c34: 0x2703818  mult        $a3, $s3, $s0
    ctx->pc = 0x743c34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_743c38:
    // 0x743c38: 0x27a50108  addiu       $a1, $sp, 0x108
    ctx->pc = 0x743c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
label_743c3c:
    // 0x743c3c: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x743c3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_743c40:
    // 0x743c40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x743c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_743c44:
    // 0x743c44: 0x262604b0  addiu       $a2, $s1, 0x4B0
    ctx->pc = 0x743c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1200));
label_743c48:
    // 0x743c48: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x743c48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_743c4c:
    // 0x743c4c: 0x24e702e8  addiu       $a3, $a3, 0x2E8
    ctx->pc = 0x743c4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 744));
label_743c50:
    // 0x743c50: 0xc1d0e80  jal         func_743A00
label_743c54:
    if (ctx->pc == 0x743C54u) {
        ctx->pc = 0x743C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743C50u;
        // 0x743c54: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743C58u;
        goto label_743c58;
    }
    ctx->pc = 0x743C50u;
    SET_GPR_U32(ctx, 31, 0x743C58u);
    ctx->pc = 0x743C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743C50u;
    // 0x743c54: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743A00u, 0x743C50u, 0x743C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743C58u;
label_743c58:
    // 0x743c58: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x743c58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_743c5c:
    // 0x743c5c: 0x8faa0104  lw          $t2, 0x104($sp)
    ctx->pc = 0x743c5cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_743c60:
    // 0x743c60: 0x27a5010c  addiu       $a1, $sp, 0x10C
    ctx->pc = 0x743c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_743c64:
    // 0x743c64: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x743c64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_743c68:
    // 0x743c68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x743c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_743c6c:
    // 0x743c6c: 0x262604b4  addiu       $a2, $s1, 0x4B4
    ctx->pc = 0x743c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1204));
label_743c70:
    // 0x743c70: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x743c70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_743c74:
    // 0x743c74: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x743c74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_743c78:
    // 0x743c78: 0x261002e8  addiu       $s0, $s0, 0x2E8
    ctx->pc = 0x743c78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 744));
label_743c7c:
    // 0x743c7c: 0xc1d0e80  jal         func_743A00
label_743c80:
    if (ctx->pc == 0x743C80u) {
        ctx->pc = 0x743C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743C7Cu;
        // 0x743c80: 0x2303821  addu        $a3, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743C84u;
        goto label_743c84;
    }
    ctx->pc = 0x743C7Cu;
    SET_GPR_U32(ctx, 31, 0x743C84u);
    ctx->pc = 0x743C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743C7Cu;
    // 0x743c80: 0x2303821  addu        $a3, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743A00u, 0x743C7Cu, 0x743C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743C84u;
label_743c84:
    // 0x743c84: 0x8fa5010c  lw          $a1, 0x10C($sp)
    ctx->pc = 0x743c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_743c88:
    // 0x743c88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x743c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_743c8c:
    // 0x743c8c: 0xc1d1324  jal         func_744C90
label_743c90:
    if (ctx->pc == 0x743C90u) {
        ctx->pc = 0x743C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743C8Cu;
        // 0x743c90: 0x262404c0  addiu       $a0, $s1, 0x4C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743C94u;
        goto label_743c94;
    }
    ctx->pc = 0x743C8Cu;
    SET_GPR_U32(ctx, 31, 0x743C94u);
    ctx->pc = 0x743C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743C8Cu;
    // 0x743c90: 0x262404c0  addiu       $a0, $s1, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744C90u, 0x743C8Cu, 0x743C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743C94u;
label_743c94:
    // 0x743c94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x743c94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_743c98:
    // 0x743c98: 0x8e220dc8  lw          $v0, 0xDC8($s1)
    ctx->pc = 0x743c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3528)));
label_743c9c:
    // 0x743c9c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_743ca0:
    if (ctx->pc == 0x743CA0u) {
        ctx->pc = 0x743CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743C9Cu;
        // 0x743ca0: 0xafa30108  sw          $v1, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743CA4u;
        goto label_743ca4;
    }
    ctx->pc = 0x743C9Cu;
    {
        const bool branch_taken_0x743c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x743CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743C9Cu;
        // 0x743ca0: 0xafa30108  sw          $v1, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743c9c) {
            ctx->pc = 0x743D3Cu;
            goto label_743d3c;
        }
    }
    ctx->pc = 0x743CA4u;
label_743ca4:
    // 0x743ca4: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x743ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_743ca8:
    // 0x743ca8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_743cac:
    if (ctx->pc == 0x743CACu) {
        ctx->pc = 0x743CB0u;
        goto label_743cb0;
    }
    ctx->pc = 0x743CA8u;
    {
        const bool branch_taken_0x743ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x743ca8) {
            ctx->pc = 0x743CC8u;
            goto label_743cc8;
        }
    }
    ctx->pc = 0x743CB0u;
label_743cb0:
    // 0x743cb0: 0x16900005  bne         $s4, $s0, . + 4 + (0x5 << 2)
label_743cb4:
    if (ctx->pc == 0x743CB4u) {
        ctx->pc = 0x743CB8u;
        goto label_743cb8;
    }
    ctx->pc = 0x743CB0u;
    {
        const bool branch_taken_0x743cb0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        if (branch_taken_0x743cb0) {
            ctx->pc = 0x743CC8u;
            goto label_743cc8;
        }
    }
    ctx->pc = 0x743CB8u;
label_743cb8:
    // 0x743cb8: 0x8e22011c  lw          $v0, 0x11C($s1)
    ctx->pc = 0x743cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
label_743cbc:
    // 0x743cbc: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x743cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_743cc0:
    // 0x743cc0: 0x5202001f  beql        $s0, $v0, . + 4 + (0x1F << 2)
label_743cc4:
    if (ctx->pc == 0x743CC4u) {
        ctx->pc = 0x743CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743CC0u;
        // 0x743cc4: 0x8e22011c  lw          $v0, 0x11C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743CC8u;
        goto label_743cc8;
    }
    ctx->pc = 0x743CC0u;
    {
        const bool branch_taken_0x743cc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x743cc0) {
            ctx->pc = 0x743CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x743CC0u;
            // 0x743cc4: 0x8e22011c  lw          $v0, 0x11C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x743D40u;
            goto label_743d40;
        }
    }
    ctx->pc = 0x743CC8u;
label_743cc8:
    // 0x743cc8: 0xc14b0a0  jal         func_52C280
label_743ccc:
    if (ctx->pc == 0x743CCCu) {
        ctx->pc = 0x743CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743CC8u;
        // 0x743ccc: 0xae200dc8  sw          $zero, 0xDC8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3528), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743CD0u;
        goto label_743cd0;
    }
    ctx->pc = 0x743CC8u;
    SET_GPR_U32(ctx, 31, 0x743CD0u);
    ctx->pc = 0x743CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743CC8u;
    // 0x743ccc: 0xae200dc8  sw          $zero, 0xDC8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3528), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C280u, 0x743CC8u, 0x743CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743CD0u;
label_743cd0:
    // 0x743cd0: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x743cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_743cd4:
    // 0x743cd4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x743cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_743cd8:
    // 0x743cd8: 0x2673818  mult        $a3, $s3, $a3
    ctx->pc = 0x743cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_743cdc:
    // 0x743cdc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x743cdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_743ce0:
    // 0x743ce0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x743ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_743ce4:
    // 0x743ce4: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x743ce4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_743ce8:
    // 0x743ce8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x743ce8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_743cec:
    // 0x743cec: 0x24e70120  addiu       $a3, $a3, 0x120
    ctx->pc = 0x743cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 288));
label_743cf0:
    // 0x743cf0: 0xc1d0e0c  jal         func_743830
label_743cf4:
    if (ctx->pc == 0x743CF4u) {
        ctx->pc = 0x743CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743CF0u;
        // 0x743cf4: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743CF8u;
        goto label_743cf8;
    }
    ctx->pc = 0x743CF0u;
    SET_GPR_U32(ctx, 31, 0x743CF8u);
    ctx->pc = 0x743CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743CF0u;
    // 0x743cf4: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743830u, 0x743CF0u, 0x743CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743CF8u;
label_743cf8:
    // 0x743cf8: 0x8e2200f0  lw          $v0, 0xF0($s1)
    ctx->pc = 0x743cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
label_743cfc:
    // 0x743cfc: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x743cfcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_743d00:
    // 0x743d00: 0x8e28011c  lw          $t0, 0x11C($s1)
    ctx->pc = 0x743d00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
label_743d04:
    // 0x743d04: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x743d04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_743d08:
    // 0x743d08: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x743d08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_743d0c:
    // 0x743d0c: 0x8e250114  lw          $a1, 0x114($s1)
    ctx->pc = 0x743d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
label_743d10:
    // 0x743d10: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x743d10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
label_743d14:
    // 0x743d14: 0x8fa60108  lw          $a2, 0x108($sp)
    ctx->pc = 0x743d14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_743d18:
    // 0x743d18: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x743d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_743d1c:
    // 0x743d1c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x743d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_743d20:
    // 0x743d20: 0x60f809  jalr        $v1
label_743d24:
    if (ctx->pc == 0x743D24u) {
        ctx->pc = 0x743D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743D20u;
        // 0x743d24: 0x8fa7010c  lw          $a3, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743D28u;
        goto label_743d28;
    }
    ctx->pc = 0x743D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x743D28u);
        ctx->pc = 0x743D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743D20u;
        // 0x743d24: 0x8fa7010c  lw          $a3, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743D20u, 0x743D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x743D28u;
label_743d28:
    // 0x743d28: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x743d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_743d2c:
    // 0x743d2c: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x743d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944024)));
label_743d30:
    // 0x743d30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x743d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_743d34:
    // 0x743d34: 0xc1d1fc0  jal         func_747F00
label_743d38:
    if (ctx->pc == 0x743D38u) {
        ctx->pc = 0x743D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743D34u;
        // 0x743d38: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743D3Cu;
        goto label_743d3c;
    }
    ctx->pc = 0x743D34u;
    SET_GPR_U32(ctx, 31, 0x743D3Cu);
    ctx->pc = 0x743D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743D34u;
    // 0x743d38: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x743D34u, 0x743D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743D3Cu;
label_743d3c:
    // 0x743d3c: 0x8e22011c  lw          $v0, 0x11C($s1)
    ctx->pc = 0x743d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
label_743d40:
    // 0x743d40: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x743d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_743d44:
    // 0x743d44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x743d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_743d48:
    // 0x743d48: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x743d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_743d4c:
    // 0x743d4c: 0xae22011c  sw          $v0, 0x11C($s1)
    ctx->pc = 0x743d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2));
label_743d50:
    // 0x743d50: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x743d50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_743d54:
    // 0x743d54: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x743d54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_743d58:
    // 0x743d58: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x743d58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_743d5c:
    // 0x743d5c: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x743d5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_743d60:
    // 0x743d60: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x743d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_743d64:
    // 0x743d64: 0x3e00008  jr          $ra
label_743d68:
    if (ctx->pc == 0x743D68u) {
        ctx->pc = 0x743D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743D64u;
        // 0x743d68: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x743D6Cu;
        goto label_743d6c;
    }
    ctx->pc = 0x743D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743D64u;
        // 0x743d68: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743D6Cu;
label_743d6c:
    // 0x743d6c: 0x0  nop
    ctx->pc = 0x743d6cu;
    // NOP
}
