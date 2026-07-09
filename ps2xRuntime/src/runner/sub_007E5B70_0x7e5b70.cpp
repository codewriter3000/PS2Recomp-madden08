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

// Function: sub_007E5B70
// Address: 0x7e5b70 - 0x7e5d18
void sub_007E5B70_0x7e5b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E5B70_0x7e5b70");
#endif

    switch (ctx->pc) {
        case 0x7e5b70u: goto label_7e5b70;
        case 0x7e5b74u: goto label_7e5b74;
        case 0x7e5b78u: goto label_7e5b78;
        case 0x7e5b7cu: goto label_7e5b7c;
        case 0x7e5b80u: goto label_7e5b80;
        case 0x7e5b84u: goto label_7e5b84;
        case 0x7e5b88u: goto label_7e5b88;
        case 0x7e5b8cu: goto label_7e5b8c;
        case 0x7e5b90u: goto label_7e5b90;
        case 0x7e5b94u: goto label_7e5b94;
        case 0x7e5b98u: goto label_7e5b98;
        case 0x7e5b9cu: goto label_7e5b9c;
        case 0x7e5ba0u: goto label_7e5ba0;
        case 0x7e5ba4u: goto label_7e5ba4;
        case 0x7e5ba8u: goto label_7e5ba8;
        case 0x7e5bacu: goto label_7e5bac;
        case 0x7e5bb0u: goto label_7e5bb0;
        case 0x7e5bb4u: goto label_7e5bb4;
        case 0x7e5bb8u: goto label_7e5bb8;
        case 0x7e5bbcu: goto label_7e5bbc;
        case 0x7e5bc0u: goto label_7e5bc0;
        case 0x7e5bc4u: goto label_7e5bc4;
        case 0x7e5bc8u: goto label_7e5bc8;
        case 0x7e5bccu: goto label_7e5bcc;
        case 0x7e5bd0u: goto label_7e5bd0;
        case 0x7e5bd4u: goto label_7e5bd4;
        case 0x7e5bd8u: goto label_7e5bd8;
        case 0x7e5bdcu: goto label_7e5bdc;
        case 0x7e5be0u: goto label_7e5be0;
        case 0x7e5be4u: goto label_7e5be4;
        case 0x7e5be8u: goto label_7e5be8;
        case 0x7e5becu: goto label_7e5bec;
        case 0x7e5bf0u: goto label_7e5bf0;
        case 0x7e5bf4u: goto label_7e5bf4;
        case 0x7e5bf8u: goto label_7e5bf8;
        case 0x7e5bfcu: goto label_7e5bfc;
        case 0x7e5c00u: goto label_7e5c00;
        case 0x7e5c04u: goto label_7e5c04;
        case 0x7e5c08u: goto label_7e5c08;
        case 0x7e5c0cu: goto label_7e5c0c;
        case 0x7e5c10u: goto label_7e5c10;
        case 0x7e5c14u: goto label_7e5c14;
        case 0x7e5c18u: goto label_7e5c18;
        case 0x7e5c1cu: goto label_7e5c1c;
        case 0x7e5c20u: goto label_7e5c20;
        case 0x7e5c24u: goto label_7e5c24;
        case 0x7e5c28u: goto label_7e5c28;
        case 0x7e5c2cu: goto label_7e5c2c;
        case 0x7e5c30u: goto label_7e5c30;
        case 0x7e5c34u: goto label_7e5c34;
        case 0x7e5c38u: goto label_7e5c38;
        case 0x7e5c3cu: goto label_7e5c3c;
        case 0x7e5c40u: goto label_7e5c40;
        case 0x7e5c44u: goto label_7e5c44;
        case 0x7e5c48u: goto label_7e5c48;
        case 0x7e5c4cu: goto label_7e5c4c;
        case 0x7e5c50u: goto label_7e5c50;
        case 0x7e5c54u: goto label_7e5c54;
        case 0x7e5c58u: goto label_7e5c58;
        case 0x7e5c5cu: goto label_7e5c5c;
        case 0x7e5c60u: goto label_7e5c60;
        case 0x7e5c64u: goto label_7e5c64;
        case 0x7e5c68u: goto label_7e5c68;
        case 0x7e5c6cu: goto label_7e5c6c;
        case 0x7e5c70u: goto label_7e5c70;
        case 0x7e5c74u: goto label_7e5c74;
        case 0x7e5c78u: goto label_7e5c78;
        case 0x7e5c7cu: goto label_7e5c7c;
        case 0x7e5c80u: goto label_7e5c80;
        case 0x7e5c84u: goto label_7e5c84;
        case 0x7e5c88u: goto label_7e5c88;
        case 0x7e5c8cu: goto label_7e5c8c;
        case 0x7e5c90u: goto label_7e5c90;
        case 0x7e5c94u: goto label_7e5c94;
        case 0x7e5c98u: goto label_7e5c98;
        case 0x7e5c9cu: goto label_7e5c9c;
        case 0x7e5ca0u: goto label_7e5ca0;
        case 0x7e5ca4u: goto label_7e5ca4;
        case 0x7e5ca8u: goto label_7e5ca8;
        case 0x7e5cacu: goto label_7e5cac;
        case 0x7e5cb0u: goto label_7e5cb0;
        case 0x7e5cb4u: goto label_7e5cb4;
        case 0x7e5cb8u: goto label_7e5cb8;
        case 0x7e5cbcu: goto label_7e5cbc;
        case 0x7e5cc0u: goto label_7e5cc0;
        case 0x7e5cc4u: goto label_7e5cc4;
        case 0x7e5cc8u: goto label_7e5cc8;
        case 0x7e5cccu: goto label_7e5ccc;
        case 0x7e5cd0u: goto label_7e5cd0;
        case 0x7e5cd4u: goto label_7e5cd4;
        case 0x7e5cd8u: goto label_7e5cd8;
        case 0x7e5cdcu: goto label_7e5cdc;
        case 0x7e5ce0u: goto label_7e5ce0;
        case 0x7e5ce4u: goto label_7e5ce4;
        case 0x7e5ce8u: goto label_7e5ce8;
        case 0x7e5cecu: goto label_7e5cec;
        case 0x7e5cf0u: goto label_7e5cf0;
        case 0x7e5cf4u: goto label_7e5cf4;
        case 0x7e5cf8u: goto label_7e5cf8;
        case 0x7e5cfcu: goto label_7e5cfc;
        case 0x7e5d00u: goto label_7e5d00;
        case 0x7e5d04u: goto label_7e5d04;
        case 0x7e5d08u: goto label_7e5d08;
        case 0x7e5d0cu: goto label_7e5d0c;
        case 0x7e5d10u: goto label_7e5d10;
        case 0x7e5d14u: goto label_7e5d14;
        default: break;
    }

    ctx->pc = 0x7e5b70u;

label_7e5b70:
    // 0x7e5b70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7e5b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7e5b74:
    // 0x7e5b74: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7e5b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7e5b78:
    // 0x7e5b78: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7e5b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7e5b7c:
    // 0x7e5b7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e5b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e5b80:
    // 0x7e5b80: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7e5b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7e5b84:
    // 0x7e5b84: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x7e5b84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_7e5b88:
    // 0x7e5b88: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7e5b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7e5b8c:
    // 0x7e5b8c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7e5b8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7e5b90:
    // 0x7e5b90: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7e5b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7e5b94:
    // 0x7e5b94: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7e5b94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7e5b98:
    // 0x7e5b98: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7e5b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7e5b9c:
    // 0x7e5b9c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7e5b9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e5ba0:
    // 0x7e5ba0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7e5ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7e5ba4:
    // 0x7e5ba4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x7e5ba4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e5ba8:
    // 0x7e5ba8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7e5ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_7e5bac:
    // 0x7e5bac: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x7e5bacu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_7e5bb0:
    // 0x7e5bb0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x7e5bb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_7e5bb4:
    // 0x7e5bb4: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x7e5bb4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7e5bb8:
    // 0x7e5bb8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7e5bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7e5bbc:
    // 0x7e5bbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e5bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7e5bc0:
    // 0x7e5bc0: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x7e5bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_7e5bc4:
    // 0x7e5bc4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_7e5bc8:
    if (ctx->pc == 0x7E5BC8u) {
        ctx->pc = 0x7E5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5BC4u;
        // 0x7e5bc8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5BCCu;
        goto label_7e5bcc;
    }
    ctx->pc = 0x7E5BC4u;
    {
        const bool branch_taken_0x7e5bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5BC4u;
        // 0x7e5bc8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5bc4) {
            ctx->pc = 0x7E5BF4u;
            goto label_7e5bf4;
        }
    }
    ctx->pc = 0x7E5BCCu;
label_7e5bcc:
    // 0x7e5bcc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7e5bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7e5bd0:
    // 0x7e5bd0: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x7e5bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
label_7e5bd4:
    // 0x7e5bd4: 0x8f821f60  lw          $v0, 0x1F60($gp)
    ctx->pc = 0x7e5bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8032)));
label_7e5bd8:
    // 0x7e5bd8: 0x24a51318  addiu       $a1, $a1, 0x1318
    ctx->pc = 0x7e5bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4888));
label_7e5bdc:
    // 0x7e5bdc: 0x24e71348  addiu       $a3, $a3, 0x1348
    ctx->pc = 0x7e5bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4936));
label_7e5be0:
    // 0x7e5be0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7e5be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e5be4:
    // 0x7e5be4: 0x40f809  jalr        $v0
label_7e5be8:
    if (ctx->pc == 0x7E5BE8u) {
        ctx->pc = 0x7E5BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5BE4u;
        // 0x7e5be8: 0x24060061  addiu       $a2, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5BECu;
        goto label_7e5bec;
    }
    ctx->pc = 0x7E5BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E5BECu);
        ctx->pc = 0x7E5BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5BE4u;
        // 0x7e5be8: 0x24060061  addiu       $a2, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5BE4u, 0x7E5BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E5BECu;
label_7e5bec:
    // 0x7e5bec: 0x1000003d  b           . + 4 + (0x3D << 2)
label_7e5bf0:
    if (ctx->pc == 0x7E5BF0u) {
        ctx->pc = 0x7E5BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5BECu;
        // 0x7e5bf0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5BF4u;
        goto label_7e5bf4;
    }
    ctx->pc = 0x7E5BECu;
    {
        const bool branch_taken_0x7e5bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5BECu;
        // 0x7e5bf0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5bec) {
            ctx->pc = 0x7E5CE4u;
            goto label_7e5ce4;
        }
    }
    ctx->pc = 0x7E5BF4u;
label_7e5bf4:
    // 0x7e5bf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e5bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e5bf8:
    // 0x7e5bf8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e5bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e5bfc:
    // 0x7e5bfc: 0xc1f96c2  jal         func_7E5B08
label_7e5c00:
    if (ctx->pc == 0x7E5C00u) {
        ctx->pc = 0x7E5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5BFCu;
        // 0x7e5c00: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5C04u;
        goto label_7e5c04;
    }
    ctx->pc = 0x7E5BFCu;
    SET_GPR_U32(ctx, 31, 0x7E5C04u);
    ctx->pc = 0x7E5C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5BFCu;
    // 0x7e5c00: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5B08u, 0x7E5BFCu, 0x7E5C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5C04u;
label_7e5c04:
    // 0x7e5c04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e5c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e5c08:
    // 0x7e5c08: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x7e5c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_7e5c0c:
    // 0x7e5c0c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_7e5c10:
    if (ctx->pc == 0x7E5C10u) {
        ctx->pc = 0x7E5C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5C0Cu;
        // 0x7e5c10: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5C14u;
        goto label_7e5c14;
    }
    ctx->pc = 0x7E5C0Cu;
    {
        const bool branch_taken_0x7e5c0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E5C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5C0Cu;
        // 0x7e5c10: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5c0c) {
            ctx->pc = 0x7E5C20u;
            goto label_7e5c20;
        }
    }
    ctx->pc = 0x7E5C14u;
label_7e5c14:
    // 0x7e5c14: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7e5c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7e5c18:
    // 0x7e5c18: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x7e5c18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
label_7e5c1c:
    // 0x7e5c1c: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x7e5c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_7e5c20:
    // 0x7e5c20: 0x8e230064  lw          $v1, 0x64($s1)
    ctx->pc = 0x7e5c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_7e5c24:
    // 0x7e5c24: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7e5c24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e5c28:
    // 0x7e5c28: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e5c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e5c2c:
    // 0x7e5c2c: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x7e5c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_7e5c30:
    // 0x7e5c30: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x7e5c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e5c34:
    // 0x7e5c34: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x7e5c34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_7e5c38:
    // 0x7e5c38: 0xae16001c  sw          $s6, 0x1C($s0)
    ctx->pc = 0x7e5c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 22));
label_7e5c3c:
    // 0x7e5c3c: 0xae140000  sw          $s4, 0x0($s0)
    ctx->pc = 0x7e5c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
label_7e5c40:
    // 0x7e5c40: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x7e5c40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_7e5c44:
    // 0x7e5c44: 0xae150030  sw          $s5, 0x30($s0)
    ctx->pc = 0x7e5c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 21));
label_7e5c48:
    // 0x7e5c48: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7e5c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7e5c4c:
    // 0x7e5c4c: 0xae1e002c  sw          $fp, 0x2C($s0)
    ctx->pc = 0x7e5c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 30));
label_7e5c50:
    // 0x7e5c50: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7e5c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_7e5c54:
    // 0x7e5c54: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7e5c54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_7e5c58:
    // 0x7e5c58: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x7e5c58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_7e5c5c:
    // 0x7e5c5c: 0xe6140024  swc1        $f20, 0x24($s0)
    ctx->pc = 0x7e5c5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_7e5c60:
    // 0x7e5c60: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x7e5c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_7e5c64:
    // 0x7e5c64: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x7e5c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_7e5c68:
    // 0x7e5c68: 0xc1fa08e  jal         func_7E8238
label_7e5c6c:
    if (ctx->pc == 0x7E5C6Cu) {
        ctx->pc = 0x7E5C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5C68u;
        // 0x7e5c6c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5C70u;
        goto label_7e5c70;
    }
    ctx->pc = 0x7E5C68u;
    SET_GPR_U32(ctx, 31, 0x7E5C70u);
    ctx->pc = 0x7E5C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5C68u;
    // 0x7e5c6c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8238u, 0x7E5C68u, 0x7E5C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5C70u;
label_7e5c70:
    // 0x7e5c70: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7e5c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e5c74:
    // 0x7e5c74: 0x6400005  bltz        $s2, . + 4 + (0x5 << 2)
label_7e5c78:
    if (ctx->pc == 0x7E5C78u) {
        ctx->pc = 0x7E5C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5C74u;
        // 0x7e5c78: 0x4600a301  sub.s       $f12, $f20, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5C7Cu;
        goto label_7e5c7c;
    }
    ctx->pc = 0x7E5C74u;
    {
        const bool branch_taken_0x7e5c74 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x7E5C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5C74u;
        // 0x7e5c78: 0x4600a301  sub.s       $f12, $f20, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5c74) {
            ctx->pc = 0x7E5C8Cu;
            goto label_7e5c8c;
        }
    }
    ctx->pc = 0x7E5C7Cu;
label_7e5c7c:
    // 0x7e5c7c: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x7e5c7cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7e5c80:
    // 0x7e5c80: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7e5c80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7e5c84:
    // 0x7e5c84: 0x10000008  b           . + 4 + (0x8 << 2)
label_7e5c88:
    if (ctx->pc == 0x7E5C88u) {
        ctx->pc = 0x7E5C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5C84u;
        // 0x7e5c88: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5C8Cu;
        goto label_7e5c8c;
    }
    ctx->pc = 0x7E5C84u;
    {
        const bool branch_taken_0x7e5c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5C84u;
        // 0x7e5c88: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5c84) {
            ctx->pc = 0x7E5CA8u;
            goto label_7e5ca8;
        }
    }
    ctx->pc = 0x7E5C8Cu;
label_7e5c8c:
    // 0x7e5c8c: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x7e5c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
label_7e5c90:
    // 0x7e5c90: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x7e5c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_7e5c94:
    // 0x7e5c94: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7e5c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7e5c98:
    // 0x7e5c98: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7e5c98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7e5c9c:
    // 0x7e5c9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7e5c9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7e5ca0:
    // 0x7e5ca0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x7e5ca0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_7e5ca4:
    // 0x7e5ca4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7e5ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7e5ca8:
    // 0x7e5ca8: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_7e5cac:
    if (ctx->pc == 0x7E5CACu) {
        ctx->pc = 0x7E5CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5CA8u;
        // 0x7e5cac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5CB0u;
        goto label_7e5cb0;
    }
    ctx->pc = 0x7E5CA8u;
    {
        const bool branch_taken_0x7e5ca8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7E5CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5CA8u;
        // 0x7e5cac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5ca8) {
            ctx->pc = 0x7E5CC0u;
            goto label_7e5cc0;
        }
    }
    ctx->pc = 0x7E5CB0u;
label_7e5cb0:
    // 0x7e5cb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7e5cb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7e5cb4:
    // 0x7e5cb4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7e5cb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7e5cb8:
    // 0x7e5cb8: 0x10000006  b           . + 4 + (0x6 << 2)
label_7e5cbc:
    if (ctx->pc == 0x7E5CBCu) {
        ctx->pc = 0x7E5CC0u;
        goto label_7e5cc0;
    }
    ctx->pc = 0x7E5CB8u;
    {
        const bool branch_taken_0x7e5cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e5cb8) {
            ctx->pc = 0x7E5CD4u;
            goto label_7e5cd4;
        }
    }
    ctx->pc = 0x7E5CC0u;
label_7e5cc0:
    // 0x7e5cc0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7e5cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7e5cc4:
    // 0x7e5cc4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7e5cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7e5cc8:
    // 0x7e5cc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7e5cc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7e5ccc:
    // 0x7e5ccc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7e5cccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7e5cd0:
    // 0x7e5cd0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x7e5cd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_7e5cd4:
    // 0x7e5cd4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x7e5cd4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
label_7e5cd8:
    // 0x7e5cd8: 0x46006003  div.s       $f0, $f12, $f0
    ctx->pc = 0x7e5cd8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[0] = ctx->f[12] / ctx->f[0];
label_7e5cdc:
    // 0x7e5cdc: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x7e5cdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_7e5ce0:
    // 0x7e5ce0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7e5ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7e5ce4:
    // 0x7e5ce4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7e5ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7e5ce8:
    // 0x7e5ce8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7e5ce8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7e5cec:
    // 0x7e5cec: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7e5cecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7e5cf0:
    // 0x7e5cf0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7e5cf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e5cf4:
    // 0x7e5cf4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7e5cf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7e5cf8:
    // 0x7e5cf8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7e5cf8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e5cfc:
    // 0x7e5cfc: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7e5cfcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e5d00:
    // 0x7e5d00: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7e5d00u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e5d04:
    // 0x7e5d04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e5d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7e5d08:
    // 0x7e5d08: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x7e5d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7e5d0c:
    // 0x7e5d0c: 0x3e00008  jr          $ra
label_7e5d10:
    if (ctx->pc == 0x7E5D10u) {
        ctx->pc = 0x7E5D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5D0Cu;
        // 0x7e5d10: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5D14u;
        goto label_7e5d14;
    }
    ctx->pc = 0x7E5D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5D0Cu;
        // 0x7e5d10: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5D14u;
label_7e5d14:
    // 0x7e5d14: 0x0  nop
    ctx->pc = 0x7e5d14u;
    // NOP
}
