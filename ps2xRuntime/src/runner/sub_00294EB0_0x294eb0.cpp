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

// Function: sub_00294EB0
// Address: 0x294eb0 - 0x295078
void sub_00294EB0_0x294eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00294EB0_0x294eb0");
#endif

    switch (ctx->pc) {
        case 0x294f18u: goto label_294f18;
        case 0x295034u: goto label_295034;
        default: break;
    }

    ctx->pc = 0x294eb0u;

    // 0x294eb0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x294eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x294eb4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x294eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x294eb8: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x294eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x294ebc: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x294ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x294ec0: 0x24505f80  addiu       $s0, $v0, 0x5F80
    ctx->pc = 0x294ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 24448));
    // 0x294ec4: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x294ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x294ec8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x294ec8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294ecc: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x294eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x294ed0: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x294ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x294ed4: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x294ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x294ed8: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x294ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x294edc: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x294edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x294ee0: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x294ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x294ee4: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x294ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x294ee8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x294ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885F84u));
    // 0x294eec: 0x8c620388  lw          $v0, 0x388($v1)
    ctx->pc = 0x294eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 904)));
    // 0x294ef0: 0x105e0051  beq         $v0, $fp, . + 4 + (0x51 << 2)
    ctx->pc = 0x294EF0u;
    {
        const bool branch_taken_0x294ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x294EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294EF0u;
        // 0x294ef4: 0x3c190088  lui         $t9, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294ef0) {
            ctx->pc = 0x295038u;
            goto label_295038;
        }
    }
    ctx->pc = 0x294EF8u;
    // 0x294ef8: 0x8c62038c  lw          $v0, 0x38C($v1)
    ctx->pc = 0x294ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 908)));
    // 0x294efc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x294EFCu;
    {
        const bool branch_taken_0x294efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x294efc) {
            ctx->pc = 0x294F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294EFCu;
            // 0x294f00: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294F24u;
            goto label_294f24;
        }
    }
    ctx->pc = 0x294F04u;
    // 0x294f04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x294f04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x294f08: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x294f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x294f0c: 0x24a5d168  addiu       $a1, $a1, -0x2E98
    ctx->pc = 0x294f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955368));
    // 0x294f10: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x294F10u;
    SET_GPR_U32(ctx, 31, 0x294F18u);
    ctx->pc = 0x294F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294F10u;
    // 0x294f14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x294F10u, 0x294F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294F18u;
label_294f18:
    // 0x294f18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x294f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x294f1c: 0xac62038c  sw          $v0, 0x38C($v1)
    ctx->pc = 0x294f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 908), GPR_U32(ctx, 2));
    // 0x294f20: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x294f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_294f24:
    // 0x294f24: 0x2784fab8  addiu       $a0, $gp, -0x548
    ctx->pc = 0x294f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294965944));
    // 0x294f28: 0x1e1880  sll         $v1, $fp, 2
    ctx->pc = 0x294f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x294f2c: 0x8ca2038c  lw          $v0, 0x38C($a1)
    ctx->pc = 0x294f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 908)));
    // 0x294f30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x294f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x294f34: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x294f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x294f38: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x294f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x294f3c: 0x24590068  addiu       $t9, $v0, 0x68
    ctx->pc = 0x294f3cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 2), 104));
    // 0x294f40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x294f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294f44: 0xafb900a0  sw          $t9, 0xA0($sp)
    ctx->pc = 0x294f44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 25));
    // 0x294f48: 0x2444001c  addiu       $a0, $v0, 0x1C
    ctx->pc = 0x294f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x294f4c: 0x2459006c  addiu       $t9, $v0, 0x6C
    ctx->pc = 0x294f4cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
    // 0x294f50: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x294f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x294f54: 0xafb900a8  sw          $t9, 0xA8($sp)
    ctx->pc = 0x294f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 25));
    // 0x294f58: 0x24430018  addiu       $v1, $v0, 0x18
    ctx->pc = 0x294f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x294f5c: 0x24470020  addiu       $a3, $v0, 0x20
    ctx->pc = 0x294f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x294f60: 0x24480024  addiu       $t0, $v0, 0x24
    ctx->pc = 0x294f60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x294f64: 0x24490028  addiu       $t1, $v0, 0x28
    ctx->pc = 0x294f64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x294f68: 0x244a002c  addiu       $t2, $v0, 0x2C
    ctx->pc = 0x294f68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x294f6c: 0x244b0030  addiu       $t3, $v0, 0x30
    ctx->pc = 0x294f6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x294f70: 0x244c0034  addiu       $t4, $v0, 0x34
    ctx->pc = 0x294f70u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
    // 0x294f74: 0x244d0038  addiu       $t5, $v0, 0x38
    ctx->pc = 0x294f74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x294f78: 0x244e003c  addiu       $t6, $v0, 0x3C
    ctx->pc = 0x294f78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x294f7c: 0x244f0040  addiu       $t7, $v0, 0x40
    ctx->pc = 0x294f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x294f80: 0x24500044  addiu       $s0, $v0, 0x44
    ctx->pc = 0x294f80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    // 0x294f84: 0x24510048  addiu       $s1, $v0, 0x48
    ctx->pc = 0x294f84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    // 0x294f88: 0x2452004c  addiu       $s2, $v0, 0x4C
    ctx->pc = 0x294f88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    // 0x294f8c: 0x24530050  addiu       $s3, $v0, 0x50
    ctx->pc = 0x294f8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x294f90: 0x24540054  addiu       $s4, $v0, 0x54
    ctx->pc = 0x294f90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x294f94: 0x24550058  addiu       $s5, $v0, 0x58
    ctx->pc = 0x294f94u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
    // 0x294f98: 0x2456005c  addiu       $s6, $v0, 0x5C
    ctx->pc = 0x294f98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 92));
    // 0x294f9c: 0x24570060  addiu       $s7, $v0, 0x60
    ctx->pc = 0x294f9cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x294fa0: 0x24580064  addiu       $t8, $v0, 0x64
    ctx->pc = 0x294fa0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
    // 0x294fa4: 0x24590070  addiu       $t9, $v0, 0x70
    ctx->pc = 0x294fa4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x294fa8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x294fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x294fac: 0x24420074  addiu       $v0, $v0, 0x74
    ctx->pc = 0x294facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    // 0x294fb0: 0x8f83fab0  lw          $v1, -0x550($gp)
    ctx->pc = 0x294fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x294fb4: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x294fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x294fb8: 0x24a58420  addiu       $a1, $a1, -0x7BE0
    ctx->pc = 0x294fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935584));
    // 0x294fbc: 0x8f82faac  lw          $v0, -0x554($gp)
    ctx->pc = 0x294fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x294fc0: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x294fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x294fc4: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x294fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x294fc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x294fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294fcc: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x294fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x294fd0: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x294fd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x294fd4: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x294fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x294fd8: 0x24c80008  addiu       $t0, $a2, 0x8
    ctx->pc = 0x294fd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x294fdc: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x294fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x294fe0: 0x24c9000c  addiu       $t1, $a2, 0xC
    ctx->pc = 0x294fe0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x294fe4: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x294fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x294fe8: 0x24ca0010  addiu       $t2, $a2, 0x10
    ctx->pc = 0x294fe8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x294fec: 0xafb900b0  sw          $t9, 0xB0($sp)
    ctx->pc = 0x294fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 25));
    // 0x294ff0: 0x24cb0014  addiu       $t3, $a2, 0x14
    ctx->pc = 0x294ff0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x294ff4: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x294ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x294ff8: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x294ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x294ffc: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x294ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x295000: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x295000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x295004: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x295004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x295008: 0xafb10060  sw          $s1, 0x60($sp)
    ctx->pc = 0x295008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
    // 0x29500c: 0xafb20068  sw          $s2, 0x68($sp)
    ctx->pc = 0x29500cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 18));
    // 0x295010: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x295010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x295014: 0xafb40078  sw          $s4, 0x78($sp)
    ctx->pc = 0x295014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 20));
    // 0x295018: 0xafb50080  sw          $s5, 0x80($sp)
    ctx->pc = 0x295018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 21));
    // 0x29501c: 0xafb60088  sw          $s6, 0x88($sp)
    ctx->pc = 0x29501cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 22));
    // 0x295020: 0xafb70090  sw          $s7, 0x90($sp)
    ctx->pc = 0x295020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 23));
    // 0x295024: 0xafb80098  sw          $t8, 0x98($sp)
    ctx->pc = 0x295024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 24));
    // 0x295028: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x295028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x29502c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29502Cu;
    SET_GPR_U32(ctx, 31, 0x295034u);
    ctx->pc = 0x295030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29502Cu;
    // 0x295030: 0xafa300c8  sw          $v1, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29502Cu, 0x295034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295034u;
label_295034:
    // 0x295034: 0x3c190088  lui         $t9, 0x88
    ctx->pc = 0x295034u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)136 << 16));
label_295038:
    // 0x295038: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x295038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x29503c: 0x27225f80  addiu       $v0, $t9, 0x5F80
    ctx->pc = 0x29503cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 25), 24448));
    // 0x295040: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x295040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x295044: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x295044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x295048: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x295048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x29504c: 0xac7e0388  sw          $fp, 0x388($v1)
    ctx->pc = 0x29504cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 904), GPR_U32(ctx, 30));
    // 0x295050: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x295050u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x295054: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x295054u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x295058: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x295058u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x29505c: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x29505cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x295060: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x295060u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x295064: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x295064u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x295068: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x295068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x29506c: 0x3e00008  jr          $ra
    ctx->pc = 0x29506Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x295070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29506Cu;
        // 0x295070: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29506Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x295074u;
    // 0x295074: 0x0  nop
    ctx->pc = 0x295074u;
    // NOP
}
