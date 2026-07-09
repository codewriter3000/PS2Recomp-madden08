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

// Function: FUN_00316de8
// Address: 0x316de8 - 0x316ee8
void FUN_00316de8_0x316de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00316de8_0x316de8");
#endif

    switch (ctx->pc) {
        case 0x316e8cu: goto label_316e8c;
        case 0x316ea8u: goto label_316ea8;
        case 0x316eccu: goto label_316ecc;
        default: break;
    }

    ctx->pc = 0x316de8u;

    // 0x316de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x316de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x316dec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x316decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x316df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x316df4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x316df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x316df8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x316df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x316dfc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x316DFCu;
    {
        const bool branch_taken_0x316dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316DFCu;
        // 0x316e00: 0x3062003f  andi        $v0, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316dfc) {
            ctx->pc = 0x316E0Cu;
            goto label_316e0c;
        }
    }
    ctx->pc = 0x316E04u;
    // 0x316e04: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x316E04u;
    {
        const bool branch_taken_0x316e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316E04u;
        // 0x316e08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316e04) {
            ctx->pc = 0x316EDCu;
            goto label_316edc;
        }
    }
    ctx->pc = 0x316E0Cu;
label_316e0c:
    // 0x316e0c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x316e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x316e10: 0x2c83002a  sltiu       $v1, $a0, 0x2A
    ctx->pc = 0x316e10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x316e14: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x316E14u;
    {
        const bool branch_taken_0x316e14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x316E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316E14u;
        // 0x316e18: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316e14) {
            ctx->pc = 0x316ECCu;
            goto label_316ecc;
        }
    }
    ctx->pc = 0x316E1Cu;
    // 0x316e1c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x316e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x316e20: 0x2442b510  addiu       $v0, $v0, -0x4AF0
    ctx->pc = 0x316e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948112));
    // 0x316e24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x316e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x316e28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x316e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x316e2c: 0x800008  jr          $a0
    ctx->pc = 0x316E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x316E34u: goto label_316e34;
            case 0x316EB0u: goto label_316eb0;
            case 0x316EB8u: goto label_316eb8;
            case 0x316ECCu: goto label_316ecc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316E2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x316E34u;
label_316e34:
    // 0x316e34: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x316e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x316e38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x316e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x316e3c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x316e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x316e40: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x316E40u;
    {
        const bool branch_taken_0x316e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x316E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316E40u;
        // 0x316e44: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316e40) {
            ctx->pc = 0x316E4Cu;
            goto label_316e4c;
        }
    }
    ctx->pc = 0x316E48u;
    // 0x316e48: 0x8ca4001c  lw          $a0, 0x1C($a1)
    ctx->pc = 0x316e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_316e4c:
    // 0x316e4c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x316e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x316e50: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x316e50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x316e54: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x316e54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x316e58: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x316E58u;
    {
        const bool branch_taken_0x316e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316E58u;
        // 0x316e5c: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316e58) {
            ctx->pc = 0x316E9Cu;
            goto label_316e9c;
        }
    }
    ctx->pc = 0x316E60u;
    // 0x316e60: 0x80a30008  lb          $v1, 0x8($a1)
    ctx->pc = 0x316e60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x316e64: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x316e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x316e68: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x316E68u;
    {
        const bool branch_taken_0x316e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x316E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316E68u;
        // 0x316e6c: 0x24a40008  addiu       $a0, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316e68) {
            ctx->pc = 0x316E9Cu;
            goto label_316e9c;
        }
    }
    ctx->pc = 0x316E70u;
    // 0x316e70: 0x80a30009  lb          $v1, 0x9($a1)
    ctx->pc = 0x316e70u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x316e74: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x316e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x316e78: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x316E78u;
    {
        const bool branch_taken_0x316e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x316e78) {
            ctx->pc = 0x316E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316E78u;
            // 0x316e7c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316EA0u;
            goto label_316ea0;
        }
    }
    ctx->pc = 0x316E80u;
    // 0x316e80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x316e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316e84: 0xc0cae88  jal         func_32BA20
    ctx->pc = 0x316E84u;
    SET_GPR_U32(ctx, 31, 0x316E8Cu);
    ctx->pc = 0x316E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316E84u;
    // 0x316e88: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x316E84u, 0x316E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316E8Cu;
label_316e8c:
    // 0x316e8c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x316e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x316e90: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x316e90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x316e94: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x316E94u;
    {
        const bool branch_taken_0x316e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316E94u;
        // 0x316e98: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316e94) {
            ctx->pc = 0x316EE0u;
            goto label_316ee0;
        }
    }
    ctx->pc = 0x316E9Cu;
label_316e9c:
    // 0x316e9c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x316e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_316ea0:
    // 0x316ea0: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x316EA0u;
    SET_GPR_U32(ctx, 31, 0x316EA8u);
    ctx->pc = 0x316EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316EA0u;
    // 0x316ea4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x316EA0u, 0x316EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316EA8u;
label_316ea8:
    // 0x316ea8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x316EA8u;
    {
        const bool branch_taken_0x316ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316EA8u;
        // 0x316eac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316ea8) {
            ctx->pc = 0x316EE0u;
            goto label_316ee0;
        }
    }
    ctx->pc = 0x316EB0u;
label_316eb0:
    // 0x316eb0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x316EB0u;
    {
        const bool branch_taken_0x316eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316EB0u;
        // 0x316eb4: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316eb0) {
            ctx->pc = 0x316EDCu;
            goto label_316edc;
        }
    }
    ctx->pc = 0x316EB8u;
label_316eb8:
    // 0x316eb8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x316eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x316ebc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x316ebcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x316ec0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x316ec0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x316ec4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x316EC4u;
    {
        const bool branch_taken_0x316ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316EC4u;
        // 0x316ec8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316ec4) {
            ctx->pc = 0x316EE0u;
            goto label_316ee0;
        }
    }
    ctx->pc = 0x316ECCu;
label_316ecc:
    // 0x316ecc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x316eccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x316ed0: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x316ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9743DCu));
    // 0x316ed4: 0xa21026  xor         $v0, $a1, $v0
    ctx->pc = 0x316ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 2));
    // 0x316ed8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x316ed8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_316edc:
    // 0x316edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x316edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_316ee0:
    // 0x316ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x316EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316EE0u;
        // 0x316ee4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316EE8u;
}
